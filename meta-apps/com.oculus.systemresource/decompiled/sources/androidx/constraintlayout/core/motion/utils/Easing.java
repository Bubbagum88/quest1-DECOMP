package androidx.constraintlayout.core.motion.utils;

/* loaded from: classes.dex */
public final class Easing {
    public static String[] NAMED_EASING;
    private String str = "identity";

    static {
        new Easing();
        NAMED_EASING = new String[]{"standard", "accelerate", "decelerate", "linear"};
    }

    public final String toString() {
        return this.str;
    }
}
