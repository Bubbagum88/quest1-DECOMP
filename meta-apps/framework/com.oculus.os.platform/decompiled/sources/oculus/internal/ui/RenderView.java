package oculus.internal.ui;

import android.content.Context;
import android.graphics.Rect;
import android.util.DisplayMetrics;
import android.util.Log;
import android.view.View;

/* loaded from: classes.dex */
class RenderView {
    private static final String TAG = "RenderView";

    RenderView() {
    }

    public static Rect getBoundsForView(View view, Context context) {
        if (view.isAttachedToWindow()) {
            if (view.getDisplay() == null) {
                throw new RuntimeException("View is detatched from a window");
            }
            DisplayMetrics displayMetrics = context.getResources().getDisplayMetrics();
            measureLargest(view, new Rect(0, 0, displayMetrics.widthPixels, displayMetrics.heightPixels));
            int[] iArr = new int[2];
            view.getLocationInWindow(iArr);
            int i = iArr[0];
            int i2 = iArr[1];
            return new Rect(i, i2, view.getMeasuredWidth() + i, view.getMeasuredHeight() + i2);
        }
        Log.e(TAG, "Tried to get bounds on view that isn't attached to the window");
        return new Rect();
    }

    private static void measureLargest(View view, Rect rect) {
        int makeMeasureSpec = View.MeasureSpec.makeMeasureSpec(rect.width(), 0);
        int makeMeasureSpec2 = View.MeasureSpec.makeMeasureSpec(rect.height(), 0);
        int makeMeasureSpec3 = View.MeasureSpec.makeMeasureSpec(rect.width(), Integer.MIN_VALUE);
        int makeMeasureSpec4 = View.MeasureSpec.makeMeasureSpec(rect.height(), Integer.MIN_VALUE);
        view.measure(makeMeasureSpec, makeMeasureSpec2);
        int measuredWidth = view.getMeasuredWidth();
        int measuredHeight = view.getMeasuredHeight();
        view.measure(makeMeasureSpec3, makeMeasureSpec4);
        if (measuredWidth > view.getMeasuredWidth() || measuredHeight > view.getMeasuredHeight()) {
            if (view.getMeasuredWidth() > measuredWidth) {
                makeMeasureSpec = makeMeasureSpec3;
            }
            if (view.getMeasuredHeight() <= measuredHeight) {
                makeMeasureSpec4 = makeMeasureSpec2;
            }
            view.measure(makeMeasureSpec, makeMeasureSpec4);
        }
    }
}
