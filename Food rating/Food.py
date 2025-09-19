import heapq
from collections import defaultdict

class FoodRatings:

    def __init__(self, foods, cuisines, ratings):
        # Map food -> (cuisine, rating)
        self.food_to_info = {}
        # Map cuisine -> max-heap of (-rating, food)
        self.cuisine_heaps = defaultdict(list)

        for food, cuisine, rating in zip(foods, cuisines, ratings):
            self.food_to_info[food] = (cuisine, rating)
            heapq.heappush(self.cuisine_heaps[cuisine], (-rating, food))

    def changeRating(self, food: str, newRating: int) -> None:
        cuisine, _ = self.food_to_info[food]
        # Update the rating
        self.food_to_info[food] = (cuisine, newRating)
        # Push new rating to heap
        heapq.heappush(self.cuisine_heaps[cuisine], (-newRating, food))

    def highestRated(self, cuisine: str) -> str:
        heap = self.cuisine_heaps[cuisine]
        # Remove outdated ratings
        while True:
            neg_rating, food = heap[0]
            if -neg_rating == self.food_to_info[food][1]:
                return food
            heapq.heappop(heap)  # remove outdated entry

if __name__ == "__main__":
    foods = ["kimchi", "miso", "sushi", "moussaka", "ramen", "bulgogi"]
    cuisines = ["korean", "japanese", "japanese", "greek", "japanese", "korean"]
    ratings = [9, 12, 8, 15, 14, 7]

    # Initialize the system
    foodRatings = FoodRatings(foods, cuisines, ratings)

    # Highest rated for Korean cuisine
    print(foodRatings.highestRated("korean"))   # Output: kimchi

    # Highest rated for Japanese cuisine
    print(foodRatings.highestRated("japanese")) # Output: ramen

    # Change rating of sushi to 16
    foodRatings.changeRating("sushi", 16)

    # Now highest rated for Japanese cuisine
    print(foodRatings.highestRated("japanese")) # Output: sushi

    # Change rating of ramen to 16
    foodRatings.changeRating("ramen", 16)

    # Lexicographically smaller name wins in a tie
    print(foodRatings.highestRated("japanese")) # Output: ramen
