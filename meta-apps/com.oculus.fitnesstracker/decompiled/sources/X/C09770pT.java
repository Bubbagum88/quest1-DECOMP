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
import android.widget.ListView;
import android.widget.PopupWindow;
import java.lang.reflect.Method;

/* renamed from: X.0pT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C09770pT implements InterfaceC08650nM {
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
    public C08600nH A0A;
    public Runnable A0B;
    public boolean A0C;
    public boolean A0D;
    public boolean A0E;
    public boolean A0F;
    public DataSetObserver A0G;
    public final Handler A0H;
    public int A03 = -2;
    public int A00 = 0;
    public final RunnableC10060pw A0I = new RunnableC10060pw(this);
    public final ViewOnTouchListenerC09910ph A0M = new View.OnTouchListener() { // from class: X.0ph
        @Override // android.view.View.OnTouchListener
        public final boolean onTouch(View view, MotionEvent motionEvent) {
            int action = motionEvent.getAction();
            int x = (int) motionEvent.getX();
            int y = (int) motionEvent.getY();
            if (action != 0) {
                if (action != 1) {
                    return false;
                }
                C09770pT c09770pT = C09770pT.this;
                c09770pT.A0H.removeCallbacks(c09770pT.A0I);
                return false;
            }
            C09770pT c09770pT2 = C09770pT.this;
            PopupWindow popupWindow = c09770pT2.A09;
            if (popupWindow == null || !popupWindow.isShowing() || x < 0 || x >= popupWindow.getWidth() || y < 0 || y >= popupWindow.getHeight()) {
                return false;
            }
            c09770pT2.A0H.postDelayed(c09770pT2.A0I, 250L);
            return false;
        }
    };
    public final C09980po A0K = new AbsListView.OnScrollListener() { // from class: X.0po
        @Override // android.widget.AbsListView.OnScrollListener
        public final void onScroll(AbsListView absListView, int i, int i2, int i3) {
        }

        @Override // android.widget.AbsListView.OnScrollListener
        public final void onScrollStateChanged(AbsListView absListView, int i) {
            if (i == 1) {
                C09770pT c09770pT = C09770pT.this;
                PopupWindow popupWindow = c09770pT.A09;
                if (popupWindow.getInputMethodMode() == 2 || popupWindow.getContentView() == null) {
                    return;
                }
                Handler handler = c09770pT.A0H;
                RunnableC10060pw runnableC10060pw = c09770pT.A0I;
                handler.removeCallbacks(runnableC10060pw);
                runnableC10060pw.run();
            }
        }
    };
    public final C0qI A0L = new Runnable() { // from class: X.0qI
        public static final String __redex_internal_original_name = "ListPopupWindow$ListSelectorHider";

        @Override // java.lang.Runnable
        public final void run() {
            C08600nH c08600nH = C09770pT.this.A0A;
            if (c08600nH != null) {
                c08600nH.A08 = true;
                c08600nH.requestLayout();
            }
        }
    };
    public final Rect A0J = AnonymousClass001.A04();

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

    public final Drawable A2e() {
        return this.A09.getBackground();
    }

    public final int A44() {
        if (this.A0C) {
            return this.A02;
        }
        return 0;
    }

    @Override // X.InterfaceC08650nM
    public final boolean A4m() {
        return this.A09.isShowing();
    }

    public void A7M(ListAdapter listAdapter) {
        DataSetObserver dataSetObserver = this.A0G;
        if (dataSetObserver == null) {
            this.A0G = new DataSetObserver() { // from class: X.0qB
                @Override // android.database.DataSetObserver
                public final void onChanged() {
                    C09770pT c09770pT = C09770pT.this;
                    if (c09770pT.A09.isShowing()) {
                        c09770pT.A80();
                    }
                }

                @Override // android.database.DataSetObserver
                public final void onInvalidated() {
                    C09770pT.this.dismiss();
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
        C08600nH c08600nH = this.A0A;
        if (c08600nH != null) {
            c08600nH.setAdapter(this.A08);
        }
    }

    public final void A7N(Drawable drawable) {
        this.A09.setBackgroundDrawable(drawable);
    }

    public final void A7Z(int i) {
        this.A01 = i;
    }

    public final void A7w(int i) {
        this.A02 = i;
        this.A0C = true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x0085, code lost:
    
        if (r2 != (-1)) goto L20;
     */
    @Override // X.InterfaceC08650nM
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A80() {
        /*
            Method dump skipped, instructions count: 392
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09770pT.A80():void");
    }

    @Override // X.InterfaceC08650nM
    public final void dismiss() {
        PopupWindow popupWindow = this.A09;
        popupWindow.dismiss();
        popupWindow.setContentView(null);
        this.A0A = null;
        this.A0H.removeCallbacks(this.A0I);
    }

    /* JADX WARN: Type inference failed for: r0v2, types: [X.0ph] */
    /* JADX WARN: Type inference failed for: r0v3, types: [X.0po] */
    /* JADX WARN: Type inference failed for: r0v4, types: [X.0qI] */
    public C09770pT(final Context context, final AttributeSet attributeSet, final int i, final int i2) {
        this.A04 = context;
        this.A0H = new Handler(context.getMainLooper());
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C08960nv.A0D, i, i2);
        this.A01 = obtainStyledAttributes.getDimensionPixelOffset(0, 0);
        int dimensionPixelOffset = obtainStyledAttributes.getDimensionPixelOffset(1, 0);
        this.A02 = dimensionPixelOffset;
        if (dimensionPixelOffset != 0) {
            this.A0C = true;
        }
        obtainStyledAttributes.recycle();
        PopupWindow popupWindow = new PopupWindow(context, attributeSet, i, i2) { // from class: X.0oP
            {
                super(context, attributeSet, i, i2);
                C08690nQ A00 = C08690nQ.A00(context, attributeSet, C08960nv.A0H, i, i2);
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

    public final int A32() {
        return this.A01;
    }

    @Override // X.InterfaceC08650nM
    public final ListView A3F() {
        return this.A0A;
    }
}
