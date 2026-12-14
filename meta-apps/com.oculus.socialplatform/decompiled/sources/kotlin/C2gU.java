package kotlin;

import com.facebook.cache.disk.DiskStorage;
import java.io.File;
import java.util.List;

/* renamed from: X.2gU, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2gU implements C2gY {
    public final List<DiskStorage.Entry> A00 = AnonymousClass001.A0m();
    public final /* synthetic */ C2gS A01;

    @Override // kotlin.C2gY
    public final void A7O(File file) {
    }

    @Override // kotlin.C2gY
    public final void A7P(File file) {
    }

    public C2gU(C2gS c2gS) {
        this.A01 = c2gS;
    }

    @Override // kotlin.C2gY
    public final void A9q(File file) {
        C2gX A00 = C2gS.A00(this.A01, file);
        if (A00 == null || A00.A01 != ".cnt") {
            return;
        }
        this.A00.add(new C2gV(A00.A00, file));
    }
}
