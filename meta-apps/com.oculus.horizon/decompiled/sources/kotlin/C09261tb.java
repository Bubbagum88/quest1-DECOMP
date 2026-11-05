package kotlin;

import android.os.Handler;
import androidx.annotation.MainThread;
import com.facebook.drawee.components.DeferredReleaser;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.1tb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09261tb extends AbstractC09251ta {
    public final Object A03 = AnonymousClass001.A00();
    public final Runnable A04 = new Runnable() { // from class: X.1tc
        public static final String __redex_internal_original_name = "DeferredReleaserConcurrentImpl$1";

        @Override // java.lang.Runnable
        @MainThread
        public final void run() {
            C09261tb c09261tb = this.A00;
            synchronized (c09261tb.A03) {
                ArrayList<DeferredReleaser.Releasable> arrayList = c09261tb.A01;
                c09261tb.A01 = c09261tb.A00;
                c09261tb.A00 = arrayList;
            }
            ArrayList<DeferredReleaser.Releasable> arrayList2 = c09261tb.A01;
            if (0 < arrayList2.size()) {
                arrayList2.get(0);
                throw AnonymousClass000.A0K("release");
            }
            arrayList2.clear();
        }
    };
    public ArrayList<DeferredReleaser.Releasable> A00 = AnonymousClass000.A0j();
    public ArrayList<DeferredReleaser.Releasable> A01 = AnonymousClass000.A0j();
    public final Handler A02 = C08520qb.A0K();
}
