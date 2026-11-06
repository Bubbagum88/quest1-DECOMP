package com.google.common.base;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Arrays;
import kotlin.AnonymousClass000;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public final class MoreObjects {

    public static final class ToStringHelper {
        public final String className;
        public final ValueHolder holderHead;
        public ValueHolder holderTail;

        public static final class ValueHolder {

            @NullableDecl
            public String name;

            @NullableDecl
            public ValueHolder next;

            @NullableDecl
            public Object value;
        }

        private ToStringHelper addHolder(String str, @NullableDecl Object obj) {
            ValueHolder valueHolder = new ValueHolder();
            this.holderTail.next = valueHolder;
            this.holderTail = valueHolder;
            valueHolder.value = obj;
            if (str == null) {
                throw null;
            }
            valueHolder.name = str;
            return this;
        }

        public String toString() {
            StringBuilder sbA0V = AnonymousClass000.A0V(32);
            sbA0V.append(this.className);
            sbA0V.append('{');
            String str = "";
            for (ValueHolder valueHolder = this.holderHead.next; valueHolder != null; valueHolder = valueHolder.next) {
                Object obj = valueHolder.value;
                sbA0V.append(str);
                if (valueHolder.name != null) {
                    sbA0V.append(valueHolder.name);
                    sbA0V.append('=');
                }
                if (obj == null || !obj.getClass().isArray()) {
                    sbA0V.append(obj);
                } else {
                    String strDeepToString = Arrays.deepToString(AnonymousClass000.A1N(obj, 1));
                    sbA0V.append((CharSequence) strDeepToString, 1, strDeepToString.length() - 1);
                }
                str = ", ";
            }
            return AnonymousClass000.A0S(sbA0V, '}');
        }

        public ToStringHelper(String str) {
            ValueHolder valueHolder = new ValueHolder();
            this.holderHead = valueHolder;
            this.holderTail = valueHolder;
            if (str == null) {
                throw null;
            }
            this.className = str;
        }

        @CanIgnoreReturnValue
        public ToStringHelper add(String str, int i) {
            addHolder(str, String.valueOf(i));
            return this;
        }

        @CanIgnoreReturnValue
        public ToStringHelper add(String str, long j) {
            addHolder(str, String.valueOf(j));
            return this;
        }

        @CanIgnoreReturnValue
        public ToStringHelper add(String str, boolean z) {
            addHolder(str, String.valueOf(z));
            return this;
        }

        @CanIgnoreReturnValue
        public ToStringHelper add(String str, @NullableDecl Object obj) {
            addHolder(str, obj);
            return this;
        }
    }

    public static ToStringHelper toStringHelper(Class<?> cls) {
        return new ToStringHelper(cls.getSimpleName());
    }
}
