package X;

import com.google.common.collect.ImmutableSet;

/* renamed from: X.0uy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11370uy {
    public final String A00;

    public final ImmutableSet A00() {
        int i;
        EnumC11420v3 enumC11420v3;
        EnumC11420v3[] enumC11420v3Arr;
        if (this instanceof C11410v2) {
            enumC11420v3 = EnumC11420v3.MESSAGE_EVENT;
        } else {
            if (!(this instanceof C11390v0)) {
                i = 0;
                if (((C11400v1) this).A00) {
                    enumC11420v3 = EnumC11420v3.ERROR_EVENT;
                    enumC11420v3Arr = new EnumC11420v3[]{EnumC11420v3.MODEL_LOAD_EVENT};
                    return C02N.A01(enumC11420v3, enumC11420v3Arr);
                }
                enumC11420v3 = EnumC11420v3.MODEL_LOAD_EVENT;
                enumC11420v3Arr = new EnumC11420v3[i];
                return C02N.A01(enumC11420v3, enumC11420v3Arr);
            }
            enumC11420v3 = EnumC11420v3.ERROR_EVENT;
        }
        i = 0;
        enumC11420v3Arr = new EnumC11420v3[i];
        return C02N.A01(enumC11420v3, enumC11420v3Arr);
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof AbstractC11370uy) {
            return this.A00.equals(((AbstractC11370uy) obj).A00);
        }
        return false;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("Event{eventName='");
        A0O.append(this.A00);
        A0O.append('\'');
        return AnonymousClass000.A0J(A0O, '}');
    }

    public AbstractC11370uy(String str) {
        this.A00 = str;
    }
}
