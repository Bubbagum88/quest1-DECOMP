package X;

import android.content.ClipData;
import android.os.Build;

/* renamed from: X.1qF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37671qF {
    public final C1pT A00;

    public C37671qF(ClipData clipData, int i) {
        C1pT c37661qE;
        if (Build.VERSION.SDK_INT >= 31) {
            c37661qE = new C37661qE(clipData, i);
        } else {
            C37701qI c37701qI = new C37701qI();
            c37701qI.A02 = clipData;
            c37701qI.A01 = i;
            c37661qE = c37701qI;
        }
        this.A00 = c37661qE;
    }

    public C37671qF(C37641qC c37641qC) {
        C1pT c37661qE;
        if (Build.VERSION.SDK_INT >= 31) {
            c37661qE = new C37661qE(c37641qC);
        } else {
            C37701qI c37701qI = new C37701qI();
            InterfaceC37711qJ interfaceC37711qJ = c37641qC.A00;
            c37701qI.A02 = interfaceC37711qJ.A68();
            c37701qI.A01 = interfaceC37711qJ.A9r();
            c37701qI.A00 = interfaceC37711qJ.A7I();
            c37701qI.A03 = interfaceC37711qJ.A7z();
            c37701qI.A04 = interfaceC37711qJ.getExtras();
            c37661qE = c37701qI;
        }
        this.A00 = c37661qE;
    }
}
