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

        public String toString() {
            StringBuilder sbA0c = AnonymousClass000.A0c(32);
            sbA0c.append(this.className);
            sbA0c.append('{');
            String str = "";
            for (ValueHolder valueHolder = this.holderHead.next; valueHolder != null; valueHolder = valueHolder.next) {
                Object obj = valueHolder.value;
                sbA0c.append(str);
                if (valueHolder.name != null) {
                    AnonymousClass000.A17(valueHolder.name, sbA0c);
                }
                if (obj == null || !obj.getClass().isArray()) {
                    sbA0c.append(obj);
                } else {
                    String strDeepToString = Arrays.deepToString(new Object[]{obj});
                    sbA0c.append((CharSequence) strDeepToString, 1, strDeepToString.length() - 1);
                }
                str = ", ";
            }
            return AnonymousClass000.A0X(sbA0c);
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
        public ToStringHelper add(String str, long j) {
            String strValueOf = String.valueOf(j);
            ValueHolder valueHolder = new ValueHolder();
            this.holderTail.next = valueHolder;
            this.holderTail = valueHolder;
            valueHolder.value = strValueOf;
            if (str == null) {
                throw null;
            }
            valueHolder.name = str;
            return this;
        }

        @CanIgnoreReturnValue
        public ToStringHelper add(String str, @NullableDecl Object obj) {
            ValueHolder valueHolder = new ValueHolder();
            this.holderTail.next = valueHolder;
            this.holderTail = valueHolder;
            valueHolder.value = obj;
            if (str != null) {
                valueHolder.name = str;
                return this;
            }
            throw null;
        }
    }

    public static ToStringHelper toStringHelper(Class<?> cls) {
        return new ToStringHelper(cls.getSimpleName());
    }
}
