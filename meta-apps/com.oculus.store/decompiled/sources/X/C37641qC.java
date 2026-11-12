package X;

import android.view.ContentInfo;

/* renamed from: X.1qC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37641qC {
    public final InterfaceC37711qJ A00;

    public C37641qC(InterfaceC37711qJ interfaceC37711qJ) {
        this.A00 = interfaceC37711qJ;
    }

    public static C37641qC A00(ContentInfo contentInfo) {
        return new C37641qC(new C37651qD(contentInfo));
    }

    public final ContentInfo A01() {
        ContentInfo contentInfoAAa = this.A00.AAa();
        contentInfoAAa.getClass();
        return contentInfoAAa;
    }

    public final String toString() {
        return this.A00.toString();
    }
}
