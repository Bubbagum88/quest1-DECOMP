package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.database.DataSetObserver;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.os.Handler;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.widget.AbsListView;
import android.widget.AdapterView;
import android.widget.ListAdapter;
import android.widget.PopupWindow;
import com.oculus.store.R;
import java.lang.reflect.Method;

/* renamed from: X.2HM, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2HM {
    public static Method A0J;
    public static Method A0K;
    public int A00;
    public int A01;
    public Context A03;
    public DataSetObserver A04;
    public View A05;
    public AdapterView.OnItemClickListener A06;
    public ListAdapter A07;
    public PopupWindow A08;
    public C2G6 A09;
    public Runnable A0A;
    public boolean A0B;
    public boolean A0C;
    public final Handler A0E;
    public int A02 = -2;
    public final C2JA A0G = new C2JA(this);
    public final ViewOnTouchListenerC45872If A0I = new View.OnTouchListener() { // from class: X.2If
        @Override // android.view.View.OnTouchListener
        public final boolean onTouch(View view, MotionEvent motionEvent) {
            int action = motionEvent.getAction();
            int x = (int) motionEvent.getX();
            int y = (int) motionEvent.getY();
            if (action != 0) {
                if (action != 1) {
                    return false;
                }
                C2HM c2hm = this.A00;
                c2hm.A0E.removeCallbacks(c2hm.A0G);
                return false;
            }
            C2HM c2hm2 = this.A00;
            PopupWindow popupWindow = c2hm2.A08;
            if (popupWindow == null || !popupWindow.isShowing() || x < 0 || x >= popupWindow.getWidth() || y < 0 || y >= popupWindow.getHeight()) {
                return false;
            }
            c2hm2.A0E.postDelayed(c2hm2.A0G, 250L);
            return false;
        }
    };
    public final C2JB A0F = new AbsListView.OnScrollListener() { // from class: X.2JB
        @Override // android.widget.AbsListView.OnScrollListener
        public final void onScroll(AbsListView absListView, int i, int i2, int i3) {
        }

        @Override // android.widget.AbsListView.OnScrollListener
        public final void onScrollStateChanged(AbsListView absListView, int i) {
            if (i == 1) {
                C2HM c2hm = this.A00;
                PopupWindow popupWindow = c2hm.A08;
                if (popupWindow.getInputMethodMode() == 2 || popupWindow.getContentView() == null) {
                    return;
                }
                Handler handler = c2hm.A0E;
                C2JA c2ja = c2hm.A0G;
                handler.removeCallbacks(c2ja);
                c2ja.run();
            }
        }
    };
    public final RunnableC46472Lc A0H = new Runnable() { // from class: X.2Lc
        public static final String __redex_internal_original_name = "ListPopupWindow$ListSelectorHider";

        @Override // java.lang.Runnable
        public final void run() {
            C2G6 c2g6 = this.A00.A09;
            if (c2g6 != null) {
                c2g6.A07 = true;
                c2g6.requestLayout();
            }
        }
    };
    public final Rect A0D = AnonymousClass000.A0G();

    static {
        if (Build.VERSION.SDK_INT <= 28) {
            try {
                A0J = PopupWindow.class.getDeclaredMethod("setClipToScreenEnabled", Boolean.TYPE);
            } catch (NoSuchMethodException unused) {
            }
            try {
                A0K = PopupWindow.class.getDeclaredMethod("setEpicenterBounds", Rect.class);
            } catch (NoSuchMethodException unused2) {
            }
        }
    }

    /* JADX WARN: Type inference failed for: r0v2, types: [X.2If] */
    /* JADX WARN: Type inference failed for: r0v3, types: [X.2JB] */
    /* JADX WARN: Type inference failed for: r0v4, types: [X.2Lc] */
    public C2HM(Context context, AttributeSet attributeSet) {
        this.A03 = context;
        this.A0E = new Handler(context.getMainLooper());
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C2IT.A0E, R.attr._name_removed__res_0x7f0404b4, 0);
        this.A00 = typedArrayObtainStyledAttributes.getDimensionPixelOffset(0, 0);
        int dimensionPixelOffset = typedArrayObtainStyledAttributes.getDimensionPixelOffset(1, 0);
        this.A01 = dimensionPixelOffset;
        if (dimensionPixelOffset != 0) {
            this.A0B = true;
        }
        typedArrayObtainStyledAttributes.recycle();
        C2RZ c2rz = new C2RZ(context, attributeSet, R.attr._name_removed__res_0x7f0404b4, 0);
        C2HL c2hlA00 = C2HL.A00(context, attributeSet, C2IT.A0G, R.attr._name_removed__res_0x7f0404b4);
        TypedArray typedArray = c2hlA00.A02;
        if (typedArray.hasValue(2)) {
            c2rz.setOverlapAnchor(typedArray.getBoolean(2, false));
        }
        c2rz.setBackgroundDrawable(c2hlA00.A02(0));
        typedArray.recycle();
        this.A08 = c2rz;
        c2rz.setInputMethodMode(1);
    }

    /* JADX WARN: Removed duplicated region for block: B:68:0x0155 A[PHI: r6
  0x0155: PHI (r6v1 int) = (r6v0 int), (r6v4 int) binds: [B:14:0x0078, B:16:0x007c] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00() {
        /*
            Method dump skipped, instructions count: 371
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2HM.A00():void");
    }

    public final Drawable A5j() {
        return this.A08.getBackground();
    }

    public final int A7R() {
        return this.A00;
    }

    public final int AAT() {
        if (this.A0B) {
            return this.A01;
        }
        return 0;
    }

    public final boolean ABy() {
        return this.A08.isShowing();
    }

    public final void ALW(Drawable drawable) {
        this.A08.setBackgroundDrawable(drawable);
    }

    public final void ALl(int i) {
        this.A00 = i;
    }

    public final void AMc(int i) {
        this.A01 = i;
        this.A0B = true;
    }

    public final void dismiss() {
        PopupWindow popupWindow = this.A08;
        popupWindow.dismiss();
        popupWindow.setContentView(null);
        this.A09 = null;
        this.A0E.removeCallbacks(this.A0G);
    }
}
