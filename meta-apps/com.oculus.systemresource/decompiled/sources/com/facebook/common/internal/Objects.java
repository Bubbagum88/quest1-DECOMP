package com.facebook.common.internal;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public final class Objects {
    public static ToStringHelper toStringHelper(Object obj) {
        return new ToStringHelper(obj.getClass().getSimpleName(), (byte) 0);
    }

    public static final class ToStringHelper {
        private final String className;

        /* synthetic */ ToStringHelper(String str, byte b) {
            this(str);
        }

        private ToStringHelper(String str) {
            new ValueHolder((byte) 0);
            this.className = (String) checkNotNull(str);
        }

        public final String toString() {
            StringBuilder sb = new StringBuilder(32);
            sb.append(this.className);
            sb.append('{');
            sb.append('}');
            return sb.toString();
        }

        static final class ValueHolder {
            private ValueHolder() {
            }

            /* synthetic */ ValueHolder(byte b) {
                this();
            }
        }

        private ToStringHelper() {
        }

        public static void checkArgument(Boolean bool) {
            if (bool != null && !bool.booleanValue()) {
                throw new IllegalArgumentException();
            }
        }

        public static void checkState(boolean z) {
            if (!z) {
                throw new IllegalStateException();
            }
        }

        public static <T> T checkNotNull(T t) {
            if (t != null) {
                return t;
            }
            throw new NullPointerException();
        }
    }

    private Objects() {
    }
}
