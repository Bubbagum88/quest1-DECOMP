package X;

import android.content.ClipData;
import android.net.Uri;
import android.os.Bundle;
import android.view.ContentInfo;

/* renamed from: X.1qE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37661qE implements C1pT {
    public final ContentInfo.Builder A00;

    public C37661qE(ClipData clipData, int i) {
        this.A00 = new ContentInfo.Builder(clipData, i);
    }

    @Override // X.C1pT
    public final C37641qC A2H() {
        return new C37641qC(new C37651qD(this.A00.build()));
    }

    @Override // X.C1pT
    public final void ALa(ClipData clipData) {
        this.A00.setClip(clipData);
    }

    @Override // X.C1pT
    public final void ALi(int i) {
        this.A00.setFlags(i);
    }

    @Override // X.C1pT
    public final void ALu(Uri uri) {
        this.A00.setLinkUri(uri);
    }

    @Override // X.C1pT
    public final void setExtras(Bundle bundle) {
        this.A00.setExtras(bundle);
    }

    public C37661qE(C37641qC c37641qC) {
        this.A00 = new ContentInfo.Builder(c37641qC.A01());
    }
}
