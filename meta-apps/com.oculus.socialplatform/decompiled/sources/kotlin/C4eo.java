package kotlin;

import com.google.android.gms.common.api.Scope;
import com.google.android.gms.common.internal.ShowFirstParty;
import com.google.android.gms.signin.zac;

/* renamed from: X.4eo, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4eo {
    public static final C4fA<C4ei, zac> A00;
    public static final C4fA<C4ei, C4a0> A01;
    public static final C4fY<C4ei> A02;

    @ShowFirstParty
    public static final C4fY<C4ei> A03;
    public static final C4fD<C4a0> A04;
    public static final C4fD<zac> A05;

    static {
        C4fY<C4ei> c4fY = new C4fY<>();
        A02 = c4fY;
        C4fY<C4ei> c4fY2 = new C4fY<>();
        A03 = c4fY2;
        C4fA<C4ei, C4a0> c4fA = new C4fA<C4ei, C4a0>() { // from class: X.4em
        };
        A01 = c4fA;
        C4fA<C4ei, zac> c4fA2 = new C4fA<C4ei, zac>() { // from class: X.4eq
        };
        A00 = c4fA2;
        new Scope(1, "profile");
        new Scope(1, "email");
        A04 = new C4fD<>(c4fA, c4fY, "SignIn.API");
        A05 = new C4fD<>(c4fA2, c4fY2, "SignIn.INTERNAL_API");
    }
}
