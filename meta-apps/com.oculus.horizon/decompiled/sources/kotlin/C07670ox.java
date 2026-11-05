package kotlin;

import android.database.DataSetObserver;
import androidx.viewpager.widget.PagerTitleStrip;
import com.oculus.qplclient.Utils;

/* renamed from: X.0ox, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C07670ox extends DataSetObserver implements C0HP, C0HQ {
    public int A00;
    public final /* synthetic */ PagerTitleStrip A01;

    public C07670ox(PagerTitleStrip pagerTitleStrip) {
        this.A01 = pagerTitleStrip;
    }

    @Override // android.database.DataSetObserver
    public final void onChanged() {
        PagerTitleStrip pagerTitleStrip = this.A01;
        pagerTitleStrip.updateText(pagerTitleStrip.mPager.mCurItem, null);
        float f = pagerTitleStrip.mLastKnownPositionOffset;
        float f2 = Utils.MEMORY_PRESSURE_0;
        if (f >= Utils.MEMORY_PRESSURE_0) {
            f2 = f;
        }
        pagerTitleStrip.updateTextPositions(pagerTitleStrip.mPager.mCurItem, f2, true);
    }
}
