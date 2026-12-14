package org.mp4parser.aspectj.runtime.internal;

/* loaded from: classes.dex */
public final class Conversions {
    public static Object intObject(int i) {
        return Integer.valueOf(i);
    }

    public static Object shortObject(short s) {
        return Short.valueOf(s);
    }

    public static Object longObject(long j) {
        return new Long(j);
    }

    public static Object floatObject(float f) {
        return Float.valueOf(f);
    }

    public static Object doubleObject(double d) {
        return Double.valueOf(d);
    }

    public static Object booleanObject(boolean z) {
        return Boolean.valueOf(z);
    }
}
