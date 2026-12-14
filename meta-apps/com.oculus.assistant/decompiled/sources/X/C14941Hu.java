package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.database.DataSetObserver;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.os.Handler;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.widget.AbsListView;
import android.widget.AdapterView;
import android.widget.ListAdapter;
import android.widget.ListView;
import android.widget.PopupWindow;

/* renamed from: X.1Hu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C14941Hu implements InterfaceC15151Iu {
    public int A01;
    public int A02;
    public Context A04;
    public Rect A05;
    public View A06;
    public AdapterView.OnItemClickListener A07;
    public ListAdapter A08;
    public PopupWindow A09;
    public C1HJ A0A;
    public Runnable A0B;
    public boolean A0C;
    public boolean A0D;
    public boolean A0E;
    public boolean A0F;
    public DataSetObserver A0G;
    public final Handler A0H;
    public int A03 = -2;
    public int A00 = 0;
    public final C1IS A0I = new C1IS(this);
    public final C1I8 A0M = new View.OnTouchListener() { // from class: X.1I8
        @Override // android.view.View.OnTouchListener
        public final boolean onTouch(View view, MotionEvent motionEvent) {
            int action = motionEvent.getAction();
            int x = (int) motionEvent.getX();
            int y = (int) motionEvent.getY();
            if (action != 0) {
                if (action != 1) {
                    return false;
                }
                C14941Hu c14941Hu = C14941Hu.this;
                c14941Hu.A0H.removeCallbacks(c14941Hu.A0I);
                return false;
            }
            C14941Hu c14941Hu2 = C14941Hu.this;
            PopupWindow popupWindow = c14941Hu2.A09;
            if (popupWindow == null || !popupWindow.isShowing() || x < 0 || x >= popupWindow.getWidth() || y < 0 || y >= popupWindow.getHeight()) {
                return false;
            }
            c14941Hu2.A0H.postDelayed(c14941Hu2.A0I, 250L);
            return false;
        }
    };
    public final C1IM A0K = new AbsListView.OnScrollListener() { // from class: X.1IM
        @Override // android.widget.AbsListView.OnScrollListener
        public final void onScroll(AbsListView absListView, int i, int i2, int i3) {
        }

        @Override // android.widget.AbsListView.OnScrollListener
        public final void onScrollStateChanged(AbsListView absListView, int i) {
            if (i == 1) {
                C14941Hu c14941Hu = C14941Hu.this;
                PopupWindow popupWindow = c14941Hu.A09;
                if (popupWindow.getInputMethodMode() == 2 || popupWindow.getContentView() == null) {
                    return;
                }
                Handler handler = c14941Hu.A0H;
                C1IS c1is = c14941Hu.A0I;
                handler.removeCallbacks(c1is);
                c1is.run();
            }
        }
    };
    public final RunnableC15101Io A0L = new Runnable() { // from class: X.1Io
        public static final String __redex_internal_original_name = "ListPopupWindow$ListSelectorHider";

        @Override // java.lang.Runnable
        public final void run() {
            C1HJ c1hj = C14941Hu.this.A0A;
            if (c1hj != null) {
                c1hj.A08 = true;
                c1hj.requestLayout();
            }
        }
    };
    public final Rect A0J = C0SA.A08();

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

    public final Drawable A2F() {
        return this.A09.getBackground();
    }

    public final int A3I() {
        if (this.A0C) {
            return this.A02;
        }
        return 0;
    }

    @Override // X.InterfaceC15151Iu
    public final boolean A3p() {
        return this.A09.isShowing();
    }

    public void A5x(ListAdapter listAdapter) {
        DataSetObserver dataSetObserver = this.A0G;
        if (dataSetObserver == null) {
            this.A0G = new DataSetObserver() { // from class: X.1Ig
                @Override // android.database.DataSetObserver
                public final void onChanged() {
                    C14941Hu c14941Hu = C14941Hu.this;
                    if (c14941Hu.A09.isShowing()) {
                        c14941Hu.A6J();
                    }
                }

                @Override // android.database.DataSetObserver
                public final void onInvalidated() {
                    C14941Hu.this.dismiss();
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
        C1HJ c1hj = this.A0A;
        if (c1hj != null) {
            c1hj.setAdapter(this.A08);
        }
    }

    public final void A5y(Drawable drawable) {
        this.A09.setBackgroundDrawable(drawable);
    }

    public final void A65(int i) {
        this.A01 = i;
    }

    public final void A6F(int i) {
        this.A02 = i;
        this.A0C = true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x0085, code lost:
    
        if (r2 != (-1)) goto L20;
     */
    @Override // X.InterfaceC15151Iu
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A6J() {
        /*
            Method dump skipped, instructions count: 352
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C14941Hu.A6J():void");
    }

    @Override // X.InterfaceC15151Iu
    public final void dismiss() {
        PopupWindow popupWindow = this.A09;
        popupWindow.dismiss();
        popupWindow.setContentView(null);
        this.A0A = null;
        this.A0H.removeCallbacks(this.A0I);
    }

    /* JADX WARN: Type inference failed for: r0v2, types: [X.1I8] */
    /* JADX WARN: Type inference failed for: r0v3, types: [X.1IM] */
    /* JADX WARN: Type inference failed for: r0v4, types: [X.1Io] */
    public C14941Hu(final Context context, final AttributeSet attributeSet, final int i, final int i2) {
        this.A04 = context;
        this.A0H = new Handler(context.getMainLooper());
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C14561Ga.A0D, i, i2);
        this.A01 = obtainStyledAttributes.getDimensionPixelOffset(0, 0);
        int dimensionPixelOffset = obtainStyledAttributes.getDimensionPixelOffset(1, 0);
        this.A02 = dimensionPixelOffset;
        if (dimensionPixelOffset != 0) {
            this.A0C = true;
        }
        obtainStyledAttributes.recycle();
        PopupWindow popupWindow = new PopupWindow(context, attributeSet, i, i2) { // from class: X.1H1
            {
                super(context, attributeSet, i, i2);
                C1GA A00 = C1GA.A00(context, attributeSet, C14561Ga.A0H, i, i2);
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

    public final int A2a() {
        return this.A01;
    }

    @Override // X.InterfaceC15151Iu
    public final ListView A2l() {
        return this.A0A;
    }
}
