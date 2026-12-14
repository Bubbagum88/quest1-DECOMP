package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;

/* renamed from: X.4fO, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4fO extends C4f1 implements InterfaceC17724fs {
    public static final C4fA A00;
    public static final C4fY A01;
    public static final C4fD A02;

    static {
        C4fY c4fY = new C4fY();
        A01 = c4fY;
        C4fA c4fA = new C4fA() { // from class: X.4el
        };
        A00 = c4fA;
        A02 = new C4fD(c4fA, c4fY, "Blockstore.API");
    }

    public C4fO(@NonNull Context context) {
        super(context, InterfaceC17594ff.A00, A02, C4fZ.A02);
    }
}
