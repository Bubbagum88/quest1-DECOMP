package kotlin;

import android.content.ClipData;
import android.view.ContentInfo;
import androidx.annotation.NonNull;

/* renamed from: X.0wH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0wH implements C09b {

    @NonNull
    public final ContentInfo A00;

    @Override // kotlin.C09b
    @NonNull
    public final ClipData A33() {
        return this.A00.getClip();
    }

    @Override // kotlin.C09b
    public final int A3M() {
        return this.A00.getFlags();
    }

    @Override // kotlin.C09b
    public final int A4O() {
        return this.A00.getSource();
    }

    @NonNull
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("ContentInfoCompat{");
        A0j.append(this.A00);
        return AnonymousClass001.A0Z("}", A0j);
    }

    public C0wH(@NonNull ContentInfo contentInfo) {
        this.A00 = contentInfo;
    }

    @Override // kotlin.C09b
    @NonNull
    public final ContentInfo A4m() {
        return this.A00;
    }
}
