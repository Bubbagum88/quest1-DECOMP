package com.google.common.base;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Arrays;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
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
            valueHolder.name = str;
            return this;
        }

        public String toString() {
            StringBuilder A06 = AnonymousClass002.A06(32);
            A06.append(this.className);
            A06.append('{');
            String str = "";
            for (ValueHolder valueHolder = this.holderHead.next; valueHolder != null; valueHolder = valueHolder.next) {
                Object obj = valueHolder.value;
                A06.append(str);
                if (valueHolder.name != null) {
                    A06.append(valueHolder.name);
                    A06.append('=');
                }
                if (obj == null || !obj.getClass().isArray()) {
                    A06.append(obj);
                } else {
                    String deepToString = Arrays.deepToString(new Object[]{obj});
                    A06.append((CharSequence) deepToString, 1, deepToString.length() - 1);
                }
                str = ", ";
            }
            return AnonymousClass001.A0c(A06);
        }

        public ToStringHelper(String str) {
            ValueHolder valueHolder = new ValueHolder();
            this.holderHead = valueHolder;
            this.holderTail = valueHolder;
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

    public static ToStringHelper toStringHelper(Object obj) {
        return new ToStringHelper(AnonymousClass001.A0T(obj));
    }
}
