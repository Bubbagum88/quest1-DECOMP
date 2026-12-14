package androidx.core.widget;

import android.widget.ListView;

/* loaded from: classes.dex */
public class ListViewAutoScrollHelper extends AutoScrollHelper {
    public final ListView mTarget;

    @Override // androidx.core.widget.AutoScrollHelper
    public boolean canTargetScrollHorizontally(int i) {
        return false;
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0037 A[RETURN] */
    @Override // androidx.core.widget.AutoScrollHelper
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean canTargetScrollVertically(int r8) {
        /*
            r7 = this;
            android.widget.ListView r6 = r7.mTarget
            int r5 = r6.getCount()
            r4 = 0
            if (r5 == 0) goto L27
            int r3 = r6.getChildCount()
            int r1 = r6.getFirstVisiblePosition()
            int r0 = r1 + r3
            r2 = 1
            if (r8 <= 0) goto L28
            if (r0 < r5) goto L37
            int r3 = r3 - r2
            android.view.View r0 = r6.getChildAt(r3)
            int r1 = r0.getBottom()
            int r0 = r6.getHeight()
            if (r1 > r0) goto L37
        L27:
            return r4
        L28:
            if (r8 >= 0) goto L27
            if (r1 > 0) goto L37
            android.view.View r0 = r6.getChildAt(r4)
            int r0 = r0.getTop()
            if (r0 < 0) goto L37
            return r4
        L37:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.widget.ListViewAutoScrollHelper.canTargetScrollVertically(int):boolean");
    }

    @Override // androidx.core.widget.AutoScrollHelper
    public void scrollTargetBy(int i, int i2) {
        this.mTarget.scrollListBy(i2);
    }

    public ListViewAutoScrollHelper(ListView listView) {
        super(listView);
        this.mTarget = listView;
    }
}
