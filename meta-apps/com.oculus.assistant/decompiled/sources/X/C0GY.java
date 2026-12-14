package X;

import android.content.ClipData;
import android.view.ContentInfo;

/* renamed from: X.0GY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GY implements AnonymousClass070 {
    public final ContentInfo A00;

    @Override // X.AnonymousClass070
    public final ClipData A2L() {
        return this.A00.getClip();
    }

    @Override // X.AnonymousClass070
    public final int A2Y() {
        return this.A00.getFlags();
    }

    @Override // X.AnonymousClass070
    public final int A35() {
        return this.A00.getSource();
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("ContentInfoCompat{");
        A0O.append(this.A00);
        return AnonymousClass000.A0G("}", A0O);
    }

    public C0GY(ContentInfo contentInfo) {
        this.A00 = contentInfo;
    }

    @Override // X.AnonymousClass070
    public final ContentInfo A3K() {
        return this.A00;
    }
}
