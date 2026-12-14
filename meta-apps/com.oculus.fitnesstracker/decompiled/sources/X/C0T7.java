package X;

import android.content.ClipData;
import android.view.ContentInfo;

/* renamed from: X.0T7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0T7 implements C07Z {
    public final ContentInfo A00;

    @Override // X.C07Z
    public final ClipData A2l() {
        return this.A00.getClip();
    }

    @Override // X.C07Z
    public final int A2x() {
        return this.A00.getFlags();
    }

    @Override // X.C07Z
    public final int A3g() {
        return this.A00.getSource();
    }

    @Override // X.C07Z
    public final ContentInfo A4A() {
        return this.A00;
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("ContentInfoCompat{");
        A0h.append(this.A00);
        return AnonymousClass000.A0P("}", A0h);
    }

    public C0T7(ContentInfo contentInfo) {
        this.A00 = contentInfo;
    }
}
