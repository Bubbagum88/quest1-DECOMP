package X;

import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.17I, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C17I {
    public static final C17J A01 = new Object() { // from class: X.17J
        public final String toString() {
            return "Failed";
        }
    };
    public final Object A00;

    public final boolean equals(Object obj) {
        return (obj instanceof C17I) && Intrinsics.areEqual(this.A00, ((C17I) obj).A00);
    }

    public final int hashCode() {
        return AnonymousClass001.A06(this.A00);
    }

    public final String toString() {
        return AnonymousClass000.A0l(AnonymousClass000.A0m(this.A00, "Value("), ')');
    }
}
