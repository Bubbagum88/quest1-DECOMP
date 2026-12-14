package kotlin;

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
import android.widget.ListView;
import android.widget.PopupWindow;
import androidx.annotation.AttrRes;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.StyleRes;
import java.lang.reflect.Method;

/* renamed from: X.4Vs, reason: invalid class name */
/* loaded from: classes2.dex */
public class C4Vs implements C4Uk {
    public static Method A0N;
    public static Method A0O;
    public int A01;
    public int A02;
    public Context A04;
    public Rect A05;
    public View A06;
    public AdapterView.OnItemClickListener A07;
    public ListAdapter A08;
    public PopupWindow A09;
    public C49E A0A;
    public Runnable A0B;
    public boolean A0C;
    public boolean A0D;
    public boolean A0E;
    public boolean A0F;
    public DataSetObserver A0G;
    public final Handler A0H;
    public int A03 = -2;
    public int A00 = 0;
    public final RunnableC17034Wl A0I = new RunnableC17034Wl(this);
    public final C4WD A0M = new View.OnTouchListener() { // from class: X.4WD
        @Override // android.view.View.OnTouchListener
        public final boolean onTouch(View view, MotionEvent motionEvent) {
            int action = motionEvent.getAction();
            int x = (int) motionEvent.getX();
            int y = (int) motionEvent.getY();
            if (action != 0) {
                if (action != 1) {
                    return false;
                }
                C4Vs c4Vs = C4Vs.this;
                c4Vs.A0H.removeCallbacks(c4Vs.A0I);
                return false;
            }
            C4Vs c4Vs2 = C4Vs.this;
            PopupWindow popupWindow = c4Vs2.A09;
            if (popupWindow == null || !popupWindow.isShowing() || x < 0 || x >= popupWindow.getWidth() || y < 0 || y >= popupWindow.getHeight()) {
                return false;
            }
            c4Vs2.A0H.postDelayed(c4Vs2.A0I, 250L);
            return false;
        }
    };
    public final C4WZ A0K = new AbsListView.OnScrollListener() { // from class: X.4WZ
        @Override // android.widget.AbsListView.OnScrollListener
        public final void onScroll(AbsListView absListView, int i, int i2, int i3) {
        }

        @Override // android.widget.AbsListView.OnScrollListener
        public final void onScrollStateChanged(AbsListView absListView, int i) {
            if (i == 1) {
                C4Vs c4Vs = C4Vs.this;
                PopupWindow popupWindow = c4Vs.A09;
                if (popupWindow.getInputMethodMode() == 2 || popupWindow.getContentView() == null) {
                    return;
                }
                Handler handler = c4Vs.A0H;
                RunnableC17034Wl runnableC17034Wl = c4Vs.A0I;
                handler.removeCallbacks(runnableC17034Wl);
                runnableC17034Wl.run();
            }
        }
    };
    public final C4XC A0L = new Runnable() { // from class: X.4XC
        public static final String __redex_internal_original_name = "ListPopupWindow$ListSelectorHider";

        @Override // java.lang.Runnable
        public final void run() {
            C49E c49e = C4Vs.this.A0A;
            if (c49e != null) {
                c49e.A08 = true;
                c49e.requestLayout();
            }
        }
    };
    public final Rect A0J = C1Ge.A0B();

    static {
        if (Build.VERSION.SDK_INT <= 28) {
            try {
                A0N = PopupWindow.class.getDeclaredMethod("setClipToScreenEnabled", Boolean.TYPE);
            } catch (NoSuchMethodException unused) {
            }
            try {
                A0O = PopupWindow.class.getDeclaredMethod("setEpicenterBounds", Rect.class);
            } catch (NoSuchMethodException unused2) {
            }
        }
    }

    public final void A00(int i) {
        Drawable background = this.A09.getBackground();
        if (background == null) {
            this.A03 = i;
            return;
        }
        Rect rect = this.A0J;
        background.getPadding(rect);
        this.A03 = rect.left + rect.right + i;
    }

    @Nullable
    public final Drawable A2v() {
        return this.A09.getBackground();
    }

    public final int A3V() {
        return this.A01;
    }

    @Override // kotlin.C4Uk
    @Nullable
    public final ListView A3g() {
        return this.A0A;
    }

    public final int A4j() {
        if (this.A0C) {
            return this.A02;
        }
        return 0;
    }

    @Override // kotlin.C4Uk
    public final boolean A5O() {
        return this.A09.isShowing();
    }

    public void A8U(@Nullable ListAdapter listAdapter) {
        DataSetObserver dataSetObserver = this.A0G;
        if (dataSetObserver == null) {
            this.A0G = new DataSetObserver() { // from class: X.4X4
                @Override // android.database.DataSetObserver
                public final void onChanged() {
                    C4Vs c4Vs = C4Vs.this;
                    if (c4Vs.A09.isShowing()) {
                        c4Vs.A9F();
                    }
                }

                @Override // android.database.DataSetObserver
                public final void onInvalidated() {
                    C4Vs.this.dismiss();
                }
            };
        } else {
            ListAdapter listAdapter2 = this.A08;
            if (listAdapter2 != null) {
                listAdapter2.unregisterDataSetObserver(dataSetObserver);
            }
        }
        this.A08 = listAdapter;
        if (listAdapter != null) {
            listAdapter.registerDataSetObserver(this.A0G);
        }
        C49E c49e = this.A0A;
        if (c49e != null) {
            c49e.setAdapter(this.A08);
        }
    }

    public final void A8V(@Nullable Drawable drawable) {
        this.A09.setBackgroundDrawable(drawable);
    }

    public final void A8i(int i) {
        this.A01 = i;
    }

    public final void A98(int i) {
        this.A02 = i;
        this.A0C = true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x0085, code lost:
    
        if (r2 != (-1)) goto L20;
     */
    @Override // kotlin.C4Uk
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A9F() {
        /*
            Method dump skipped, instructions count: 392
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4Vs.A9F():void");
    }

    @Override // kotlin.C4Uk
    public final void dismiss() {
        PopupWindow popupWindow = this.A09;
        popupWindow.dismiss();
        popupWindow.setContentView(null);
        this.A0A = null;
        this.A0H.removeCallbacks(this.A0I);
    }

    /* JADX WARN: Type inference failed for: r0v2, types: [X.4WD] */
    /* JADX WARN: Type inference failed for: r0v3, types: [X.4WZ] */
    /* JADX WARN: Type inference failed for: r0v4, types: [X.4XC] */
    public C4Vs(@NonNull final Context context, @Nullable final AttributeSet attributeSet, @AttrRes final int i, @StyleRes final int i2) {
        this.A04 = context;
        this.A0H = C1Gd.A0I(context);
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C49M.A0D, i, i2);
        this.A01 = obtainStyledAttributes.getDimensionPixelOffset(0, 0);
        int dimensionPixelOffset = obtainStyledAttributes.getDimensionPixelOffset(1, 0);
        this.A02 = dimensionPixelOffset;
        if (dimensionPixelOffset != 0) {
            this.A0C = true;
        }
        obtainStyledAttributes.recycle();
        PopupWindow popupWindow = new PopupWindow(context, attributeSet, i, i2) { // from class: X.49R
            {
                super(context, attributeSet, i, i2);
                C47Q A00 = C47Q.A00(context, attributeSet, C49M.A0H, i, i2);
                TypedArray typedArray = A00.A02;
                if (typedArray.hasValue(2)) {
                    setOverlapAnchor(typedArray.getBoolean(2, false));
                }
                setBackgroundDrawable(A00.A02(0));
                typedArray.recycle();
            }
        };
        this.A09 = popupWindow;
        popupWindow.setInputMethodMode(1);
    }
}
