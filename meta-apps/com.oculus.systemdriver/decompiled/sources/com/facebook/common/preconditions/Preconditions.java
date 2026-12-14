package com.facebook.common.preconditions;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class Preconditions {

    @Nullable
    private static final String NO_ERROR_MESSAGE = null;

    @Nullable
    private static final Object[] NO_ERROR_FMT_ARGS = null;

    private Preconditions() {
    }

    public static void checkState(boolean expression) {
        if (!expression) {
            throw new IllegalStateException();
        }
    }

    public static void checkState(boolean expression, String errorMessage) {
        if (!expression) {
            throw new IllegalStateException(errorMessage);
        }
    }

    public static void checkState(boolean condition, String format, Object arg) {
        if (!condition) {
            throw new IllegalStateException(StringFormatUtil.formatStrLocaleSafe(format, arg));
        }
    }

    public static void checkState(boolean condition, String format, Object... args) {
        if (!condition) {
            throw new IllegalStateException(StringFormatUtil.formatStrLocaleSafe(format, args));
        }
    }

    public static void checkArgument(boolean expression) {
        if (!expression) {
            throw new IllegalArgumentException();
        }
    }

    public static void checkArgument(boolean expression, String errorMessage) {
        if (!expression) {
            throw new IllegalArgumentException(errorMessage);
        }
    }

    public static void checkArgument(boolean condition, String format, Object arg) {
        if (!condition) {
            throw new IllegalArgumentException(StringFormatUtil.formatStrLocaleSafe(format, arg));
        }
    }

    public static void checkArgument(boolean condition, String format, Object... args) {
        if (!condition) {
            throw new IllegalArgumentException(StringFormatUtil.formatStrLocaleSafe(format, args));
        }
    }

    public static String checkNotEmpty(@Nullable String value) {
        if (value == null) {
            throw new RuntimeException("Expected a non-empty string, but got null");
        }
        if (value.isEmpty()) {
            throw new RuntimeException("Expected a non-empty string");
        }
        return value;
    }

    public static <T> T checkNotNull(@Nullable T reference) {
        if (reference == null) {
            throw new NullPointerException();
        }
        return reference;
    }

    public static <T> T checkNotNull(@Nullable T reference, String errorMessage) {
        if (reference == null) {
            throw new NullPointerException(errorMessage);
        }
        return reference;
    }

    public static <T> T checkNotNull(@Nullable T reference, String errorMessageTemplate, Object... errorMessageArgs) {
        if (reference == null) {
            throw new NullPointerException(StringFormatUtil.formatStrLocaleSafe(errorMessageTemplate, errorMessageArgs));
        }
        return reference;
    }

    public static int checkArgumentPositive(int value, String errorMessage) {
        if (value <= 0) {
            throw new IllegalArgumentException(errorMessage);
        }
        return value;
    }

    public static int checkArgumentNotNegative(int value) {
        if (value < 0) {
            throw new IllegalArgumentException();
        }
        return value;
    }

    public static int checkArgumentNotNegative(int value, String errorMessage) {
        if (value < 0) {
            throw new IllegalArgumentException(errorMessage);
        }
        return value;
    }

    public static <T> T[] checkArrayDoesntContainNull(T[] tArr) {
        return (T[]) checkArrayDoesntContainNull(tArr, NO_ERROR_MESSAGE);
    }

    public static <T> T[] checkArrayDoesntContainNull(T[] values, @Nullable String errorMessage) {
        checkNotNull(values);
        for (T value : values) {
            if (value == null) {
                throwIllegalArgumentException(errorMessage);
            }
        }
        return values;
    }

    public static <T extends Comparable<T>> T checkArgumentInRange(T value, T min, T max) {
        if (value.compareTo(min) < 0) {
            throw new IllegalStateException("Expected a value larger than min (" + min + ") but got " + value);
        }
        if (value.compareTo(max) > 0) {
            throw new IllegalStateException("Expected a value smaller than max (" + max + ") but got " + value);
        }
        return value;
    }

    private static void throwIllegalArgumentException(@Nullable String errorMessage) {
        throwIllegalArgumentException(errorMessage, NO_ERROR_FMT_ARGS);
    }

    private static void throwIllegalArgumentException(@Nullable String errorMessage, @Nullable Object[] args) {
        if (errorMessage == null) {
            throw new IllegalArgumentException();
        }
        String errFmtMsg = args != null ? StringFormatUtil.formatStrLocaleSafe(errorMessage, args) : errorMessage;
        throw new IllegalArgumentException(errFmtMsg);
    }
}
