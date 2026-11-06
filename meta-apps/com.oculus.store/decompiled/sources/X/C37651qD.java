package X;

import android.content.ClipData;
import android.net.Uri;
import android.os.Bundle;
import android.view.ContentInfo;

/* renamed from: X.1qD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37651qD implements InterfaceC37711qJ {
    public final ContentInfo A00;

    public C37651qD(ContentInfo contentInfo) {
        contentInfo.getClass();
        this.A00 = contentInfo;
    }

    @Override // X.InterfaceC37711qJ
    public final ClipData A68() {
        return this.A00.getClip();
    }

    @Override // X.InterfaceC37711qJ
    public final int A7I() {
        return this.A00.getFlags();
    }

    @Override // X.InterfaceC37711qJ
    public final Uri A7z() {
        return this.A00.getLinkUri();
    }

    @Override // X.InterfaceC37711qJ
    public final int A9r() {
        return this.A00.getSource();
    }

    @Override // X.InterfaceC37711qJ
    public final ContentInfo AAa() {
        return this.A00;
    }

    @Override // X.InterfaceC37711qJ
    public final Bundle getExtras() {
        return this.A00.getExtras();
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("ContentInfoCompat{");
        sbA0o.append(this.A00);
        return AnonymousClass002.A0t(sbA0o);
    }
}
