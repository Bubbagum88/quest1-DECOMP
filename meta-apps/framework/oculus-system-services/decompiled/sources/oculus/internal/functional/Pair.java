package oculus.internal.functional;

/* loaded from: classes.dex */
public final class Pair<L, R> {
    public final L left;
    public final R right;

    public Pair(L l, R r) {
        this.left = l;
        this.right = r;
    }

    public static <X, Y> Pair<X, Y> Pair(X x, Y y) {
        return new Pair<>(x, y);
    }

    public L left() {
        return this.left;
    }

    public R right() {
        return this.right;
    }

    public int hashCode() {
        return ((this.left.hashCode() + 217) * 31) + this.right.hashCode();
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof Pair)) {
            return false;
        }
        Pair pair = (Pair) obj;
        return this.left.equals(pair.left) && this.right.equals(pair.right);
    }
}
