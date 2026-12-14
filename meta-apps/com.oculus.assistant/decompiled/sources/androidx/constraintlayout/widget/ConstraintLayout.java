package androidx.constraintlayout.widget;

import X.AbstractC15271Jl;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C0S9;
import X.C15281Jm;
import X.C15291Jn;
import X.C15371Jw;
import X.C15391Jy;
import X.C1FG;
import X.C1JH;
import X.C1JK;
import X.C1JL;
import X.C1JN;
import X.C1JO;
import X.C1JP;
import X.C1JR;
import X.C1JT;
import X.C1K1;
import X.C1KF;
import X.EnumC15211Ja;
import android.content.Context;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.content.res.XmlResourceParser;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.util.AttributeSet;
import android.util.Log;
import android.util.SparseArray;
import android.util.SparseIntArray;
import android.util.Xml;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.io.IOException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import org.xmlpull.v1.XmlPullParserException;

/* loaded from: classes2.dex */
public class ConstraintLayout extends ViewGroup {
    public static C1FG A0G;
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public SparseArray A06;
    public SparseArray A07;
    public C15291Jn A08;
    public C1JT A09;
    public C1JO A0A;
    public C1JN A0B;
    public ArrayList A0C;
    public HashMap A0D;
    public boolean A0E;
    public AbstractC15271Jl A0F;

    @Override // android.view.View
    public final void forceLayout() {
        this.A0E = true;
        super.forceLayout();
    }

    @Override // android.view.View, android.view.ViewParent
    public final void requestLayout() {
        this.A0E = true;
        super.requestLayout();
    }

    @Override // android.view.ViewGroup
    public final boolean shouldDelayChildPressedState() {
        return false;
    }

    private void A00(AttributeSet attrs, int defStyleAttr, int defStyleRes) {
        C15291Jn c15291Jn = this.A08;
        c15291Jn.A0m = this;
        C1JT c1jt = this.A09;
        c15291Jn.A08 = c1jt;
        c15291Jn.A0A.A03 = c1jt;
        this.A06.put(getId(), this);
        this.A0B = null;
        if (attrs != null) {
            Context context = getContext();
            TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attrs, C1JL.A01, defStyleAttr, defStyleRes);
            int indexCount = obtainStyledAttributes.getIndexCount();
            for (int i = 0; i < indexCount; i++) {
                int index = obtainStyledAttributes.getIndex(i);
                if (index == 16) {
                    this.A04 = obtainStyledAttributes.getDimensionPixelOffset(index, this.A04);
                } else if (index == 17) {
                    this.A03 = obtainStyledAttributes.getDimensionPixelOffset(index, this.A03);
                } else if (index == 14) {
                    this.A02 = obtainStyledAttributes.getDimensionPixelOffset(index, this.A02);
                } else if (index == 15) {
                    this.A01 = obtainStyledAttributes.getDimensionPixelOffset(index, this.A01);
                } else if (index == 113) {
                    this.A05 = obtainStyledAttributes.getInt(index, this.A05);
                } else if (index == 56) {
                    int resourceId = obtainStyledAttributes.getResourceId(index, 0);
                    if (resourceId != 0) {
                        try {
                            getContext();
                            this.A0A = new C1JO(context, this, resourceId);
                        } catch (Resources.NotFoundException unused) {
                            this.A0A = null;
                        }
                    }
                } else if (index == 34) {
                    int resourceId2 = obtainStyledAttributes.getResourceId(index, 0);
                    try {
                        C1JN c1jn = new C1JN();
                        this.A0B = c1jn;
                        getContext();
                        XmlResourceParser xml = context.getResources().getXml(resourceId2);
                        try {
                            try {
                                for (int eventType = xml.getEventType(); eventType != 1; eventType = xml.next()) {
                                    if (eventType == 0) {
                                        xml.getName();
                                    } else if (eventType == 2) {
                                        String name = xml.getName();
                                        C1JP A03 = C1JN.A03(context, Xml.asAttributeSet(xml), false);
                                        if (name.equalsIgnoreCase("Guideline")) {
                                            A03.A03.A14 = true;
                                        }
                                        c1jn.A00.put(Integer.valueOf(A03.A00), A03);
                                    }
                                }
                            } catch (IOException e) {
                                e.printStackTrace();
                            }
                        } catch (XmlPullParserException e2) {
                            e2.printStackTrace();
                        }
                    } catch (Resources.NotFoundException unused2) {
                        this.A0B = null;
                    }
                    this.A00 = resourceId2;
                }
            }
            obtainStyledAttributes.recycle();
        }
        int i2 = this.A05;
        c15291Jn.A01 = i2;
        C1K1.A0H = C0S9.A1N(i2 & 512, 512);
    }

    private final C15281Jm A01(View view) {
        if (view == this) {
            return this.A08;
        }
        if (view == null) {
            return null;
        }
        if (!(view.getLayoutParams() instanceof C1JR)) {
            view.setLayoutParams(new C1JR(view.getLayoutParams()));
            if (!(view.getLayoutParams() instanceof C1JR)) {
                return null;
            }
        }
        return ((C1JR) view.getLayoutParams()).A0v;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.1FG] */
    public static C1FG getSharedValues() {
        C1FG c1fg = A0G;
        if (c1fg != null) {
            return c1fg;
        }
        ?? r0 = new Object() { // from class: X.1FG
            public SparseIntArray A00 = new SparseIntArray();
            public HashMap A01 = AnonymousClass000.A0T();
        };
        A0G = r0;
        return r0;
    }

    private void setWidgetBaseline(C15281Jm widget, C1JR layoutParams, SparseArray idToWidget, int baselineTarget, EnumC15211Ja type) {
        View view = (View) this.A06.get(baselineTarget);
        C15281Jm c15281Jm = (C15281Jm) idToWidget.get(baselineTarget);
        if (c15281Jm == null || view == null || !(view.getLayoutParams() instanceof C1JR)) {
            return;
        }
        layoutParams.A15 = true;
        EnumC15211Ja enumC15211Ja = EnumC15211Ja.BASELINE;
        if (type == enumC15211Ja) {
            C1JR c1jr = (C1JR) view.getLayoutParams();
            c1jr.A15 = true;
            c1jr.A0v.A0q = true;
        }
        C15391Jy A0B = widget.A0B(enumC15211Ja);
        C15391Jy A0B2 = c15281Jm.A0B(type);
        int i = layoutParams.A0A;
        int i2 = layoutParams.A0M;
        if (A0B2 == null) {
            A0B.A03();
        } else {
            A0B.A04 = A0B2;
            HashSet hashSet = A0B2.A05;
            if (hashSet == null) {
                hashSet = C0S9.A0n();
                A0B2.A05 = hashSet;
            }
            hashSet.add(A0B);
            A0B.A02 = i;
            A0B.A01 = i2;
        }
        widget.A0q = true;
        widget.A0B(EnumC15211Ja.TOP).A03();
        widget.A0B(EnumC15211Ja.BOTTOM).A03();
    }

    @Override // android.view.ViewGroup
    public final boolean checkLayoutParams(ViewGroup.LayoutParams p) {
        return p instanceof C1JR;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void dispatchDraw(Canvas canvas) {
        Object tag;
        int size;
        ArrayList arrayList = this.A0C;
        if (arrayList != null && (size = arrayList.size()) > 0) {
            int i = 0;
            do {
                arrayList.get(i);
                i++;
            } while (i < size);
        }
        super.dispatchDraw(canvas);
        if (isInEditMode()) {
            float width = getWidth();
            float height = getHeight();
            int childCount = getChildCount();
            for (int i2 = 0; i2 < childCount; i2++) {
                View childAt = getChildAt(i2);
                if (childAt.getVisibility() != 8 && (tag = childAt.getTag()) != null && (tag instanceof String)) {
                    String[] split = ((String) tag).split(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                    if (split.length == 4) {
                        int parseInt = Integer.parseInt(split[0]);
                        int parseInt2 = Integer.parseInt(split[1]);
                        int parseInt3 = Integer.parseInt(split[2]);
                        int parseInt4 = Integer.parseInt(split[3]);
                        int i3 = (int) ((parseInt / 1080.0f) * width);
                        int i4 = (int) ((parseInt2 / 1920.0f) * height);
                        Paint paint = new Paint();
                        paint.setColor(-65536);
                        float f = i3;
                        float f2 = i4;
                        float f3 = i3 + ((int) ((parseInt3 / 1080.0f) * width));
                        canvas.drawLine(f, f2, f3, f2, paint);
                        float f4 = i4 + ((int) ((parseInt4 / 1920.0f) * height));
                        canvas.drawLine(f3, f2, f3, f4, paint);
                        canvas.drawLine(f3, f4, f, f4, paint);
                        canvas.drawLine(f, f4, f, f2, paint);
                        paint.setColor(-16711936);
                        canvas.drawLine(f, f2, f3, f4, paint);
                        canvas.drawLine(f, f4, f3, f2, paint);
                    }
                }
            }
        }
    }

    @Override // android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateDefaultLayoutParams() {
        return new C1JR();
    }

    public int getOptimizationLevel() {
        return this.A08.A01;
    }

    /* JADX WARN: Code restructure failed: missing block: B:176:0x0395, code lost:
    
        if (java.lang.Float.isNaN(r4) == false) goto L134;
     */
    /* JADX WARN: Code restructure failed: missing block: B:265:0x0595, code lost:
    
        if (r8 == 6) goto L245;
     */
    /* JADX WARN: Code restructure failed: missing block: B:272:0x0895, code lost:
    
        if (r8 == 6) goto L421;
     */
    /* JADX WARN: Code restructure failed: missing block: B:597:0x0c48, code lost:
    
        if (r4 != 2) goto L586;
     */
    /* JADX WARN: Code restructure failed: missing block: B:712:0x0cce, code lost:
    
        if (r12 != r1) goto L637;
     */
    /* JADX WARN: Code restructure failed: missing block: B:829:0x0edd, code lost:
    
        if (r0 == r4.A08) goto L750;
     */
    /* JADX WARN: Code restructure failed: missing block: B:834:0x09d5, code lost:
    
        if (r1 == false) goto L470;
     */
    /* JADX WARN: Code restructure failed: missing block: B:842:0x09c1, code lost:
    
        if (r7.A01 <= androidx.recyclerview.widget.RecyclerView.DECELERATION_RATE) goto L459;
     */
    /* JADX WARN: Code restructure failed: missing block: B:866:0x0a60, code lost:
    
        if (r16 == 0) goto L507;
     */
    /* JADX WARN: Code restructure failed: missing block: B:867:0x0a62, code lost:
    
        r8 = java.lang.Math.max(0, r29.A03);
     */
    /* JADX WARN: Code restructure failed: missing block: B:869:0x0a5b, code lost:
    
        if (r16 == 0) goto L507;
     */
    /* JADX WARN: Code restructure failed: missing block: B:872:0x0a74, code lost:
    
        if (r16 == 0) goto L514;
     */
    /* JADX WARN: Code restructure failed: missing block: B:873:0x0a76, code lost:
    
        r15 = java.lang.Math.max(0, r29.A04);
     */
    /* JADX WARN: Code restructure failed: missing block: B:875:0x0a6f, code lost:
    
        if (r16 == 0) goto L514;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:269:0x059c  */
    /* JADX WARN: Removed duplicated region for block: B:405:0x071a  */
    /* JADX WARN: Removed duplicated region for block: B:411:0x0737  */
    /* JADX WARN: Removed duplicated region for block: B:417:0x0756  */
    /* JADX WARN: Removed duplicated region for block: B:423:0x0775  */
    /* JADX WARN: Removed duplicated region for block: B:427:0x0784  */
    /* JADX WARN: Removed duplicated region for block: B:430:0x078c  */
    /* JADX WARN: Removed duplicated region for block: B:431:0x0790  */
    /* JADX WARN: Removed duplicated region for block: B:437:0x079e  */
    /* JADX WARN: Removed duplicated region for block: B:442:0x07b5  */
    /* JADX WARN: Removed duplicated region for block: B:447:0x07cd  */
    /* JADX WARN: Type inference failed for: r1v69, types: [X.1JK, android.view.View] */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onMeasure(int r30, int r31) {
        /*
            Method dump skipped, instructions count: 3910
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.constraintlayout.widget.ConstraintLayout.onMeasure(int, int):void");
    }

    public void setConstraintSet(C1JN set) {
        this.A0B = set;
    }

    @Override // android.view.View
    public void setId(int id) {
        SparseArray sparseArray = this.A06;
        sparseArray.remove(getId());
        super.setId(id);
        sparseArray.put(getId(), this);
    }

    public void setMaxHeight(int value) {
        if (value != this.A01) {
            this.A01 = value;
            requestLayout();
        }
    }

    public void setMaxWidth(int value) {
        if (value != this.A02) {
            this.A02 = value;
            requestLayout();
        }
    }

    public void setMinHeight(int value) {
        if (value != this.A03) {
            this.A03 = value;
            requestLayout();
        }
    }

    public void setMinWidth(int value) {
        if (value != this.A04) {
            this.A04 = value;
            requestLayout();
        }
    }

    public void setOnConstraintsChanged(AbstractC15271Jl constraintsChangedListener) {
        this.A0F = constraintsChangedListener;
        C1JO c1jo = this.A0A;
        if (c1jo != null) {
            c1jo.A02 = constraintsChangedListener;
        }
    }

    public void setOptimizationLevel(int level) {
        this.A05 = level;
        this.A08.A01 = level;
        C1K1.A0H = C0S9.A1N(level & 512, 512);
    }

    public ConstraintLayout(Context context, AttributeSet attrs, int defStyleAttr, int defStyleRes) {
        super(context, attrs, defStyleAttr, defStyleRes);
        this.A06 = new SparseArray();
        this.A0C = AnonymousClass000.A0S(4);
        this.A08 = new C15291Jn();
        this.A04 = 0;
        this.A03 = 0;
        this.A02 = Integer.MAX_VALUE;
        this.A01 = Integer.MAX_VALUE;
        this.A0E = true;
        this.A05 = 257;
        this.A0B = null;
        this.A0A = null;
        this.A00 = -1;
        this.A0D = AnonymousClass000.A0T();
        this.A07 = new SparseArray();
        this.A09 = new C1JT(this, this);
        A00(attrs, defStyleAttr, defStyleRes);
    }

    private int getPaddingWidth() {
        int max = Math.max(0, getPaddingLeft()) + Math.max(0, getPaddingRight());
        int max2 = Math.max(0, getPaddingEnd()) + Math.max(0, getPaddingStart());
        return max2 > 0 ? max2 : max;
    }

    @Override // android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateLayoutParams(AttributeSet attrs) {
        return new C1JR(getContext(), attrs);
    }

    public int getMaxHeight() {
        return this.A01;
    }

    public int getMaxWidth() {
        return this.A02;
    }

    public int getMinHeight() {
        return this.A03;
    }

    public int getMinWidth() {
        return this.A04;
    }

    public String getSceneString() {
        int id;
        StringBuilder A0L = AnonymousClass000.A0L();
        C15291Jn c15291Jn = this.A08;
        String str = c15291Jn.A0o;
        if (str == null) {
            int id2 = getId();
            str = id2 != -1 ? getContext().getResources().getResourceEntryName(id2) : "parent";
            c15291Jn.A0o = str;
        }
        if (c15291Jn.A0n == null) {
            c15291Jn.A0n = str;
            Log.v("ConstraintLayout", AnonymousClass002.A02(" setDebugName ", str));
        }
        Iterator it = ((C1KF) c15291Jn).A00.iterator();
        while (it.hasNext()) {
            C15281Jm c15281Jm = (C15281Jm) it.next();
            View view = (View) c15281Jm.A0m;
            if (view != null) {
                if (c15281Jm.A0o == null && (id = view.getId()) != -1) {
                    c15281Jm.A0o = getContext().getResources().getResourceEntryName(id);
                }
                if (c15281Jm.A0n == null) {
                    String str2 = c15281Jm.A0o;
                    c15281Jm.A0n = str2;
                    Log.v("ConstraintLayout", AnonymousClass002.A02(" setDebugName ", str2));
                }
            }
        }
        c15291Jn.A0O(A0L);
        return A0L.toString();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onLayout(boolean changed, int left, int top, int right, int bottom) {
        View view;
        int childCount = getChildCount();
        boolean isInEditMode = isInEditMode();
        int i = 0;
        for (int i2 = 0; i2 < childCount; i2++) {
            View childAt = getChildAt(i2);
            C1JR c1jr = (C1JR) childAt.getLayoutParams();
            C15281Jm c15281Jm = c1jr.A0v;
            if ((childAt.getVisibility() != 8 || c1jr.A12 || c1jr.A13 || isInEditMode) && !c1jr.A14) {
                int A09 = c15281Jm.A09();
                int A0A = c15281Jm.A0A();
                int A08 = c15281Jm.A08() + A09;
                int A07 = c15281Jm.A07() + A0A;
                childAt.layout(A09, A0A, A08, A07);
                if ((childAt instanceof Placeholder) && (view = ((Placeholder) childAt).A02) != null) {
                    view.setVisibility(0);
                    view.layout(A09, A0A, A08, A07);
                }
            }
        }
        ArrayList arrayList = this.A0C;
        int size = arrayList.size();
        if (size > 0) {
            do {
                C1JH c1jh = (C1JH) arrayList.get(i);
                if (c1jh instanceof Group) {
                    C15281Jm c15281Jm2 = ((C1JR) ((Group) c1jh).getLayoutParams()).A0v;
                    c15281Jm2.A0G(0);
                    c15281Jm2.A0F(0);
                }
                i++;
            } while (i < size);
        }
    }

    @Override // android.view.ViewGroup
    public final void onViewAdded(View view) {
        super.onViewAdded(view);
        C15281Jm A01 = A01(view);
        if ((view instanceof C1JK) && !(A01 instanceof C15371Jw)) {
            C1JR c1jr = (C1JR) view.getLayoutParams();
            C15371Jw c15371Jw = new C15371Jw();
            c1jr.A0v = c15371Jw;
            c1jr.A12 = true;
            c15371Jw.A0Y(c1jr.A0e);
        }
        if (view instanceof C1JH) {
            C1JH c1jh = (C1JH) view;
            c1jh.A04();
            ((C1JR) view.getLayoutParams()).A13 = true;
            ArrayList arrayList = this.A0C;
            if (!arrayList.contains(c1jh)) {
                arrayList.add(c1jh);
            }
        }
        this.A06.put(view.getId(), view);
        this.A0E = true;
    }

    @Override // android.view.ViewGroup
    public final void onViewRemoved(View view) {
        super.onViewRemoved(view);
        this.A06.remove(view.getId());
        C15281Jm A01 = A01(view);
        ((C1KF) this.A08).A00.remove(A01);
        A01.A0C();
        this.A0C.remove(view);
        this.A0E = true;
    }

    public ConstraintLayout(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        boolean A01 = C1JT.A01(this);
        A00(attributeSet, A01 ? 1 : 0, A01 ? 1 : 0);
    }

    @Override // android.view.ViewGroup
    public final ViewGroup.LayoutParams generateLayoutParams(ViewGroup.LayoutParams p) {
        return new C1JR(p);
    }

    public ConstraintLayout(Context context) {
        super(context);
        this.A06 = new SparseArray();
        this.A0C = AnonymousClass000.A0S(4);
        this.A08 = new C15291Jn();
        this.A04 = 0;
        this.A03 = 0;
        this.A02 = Integer.MAX_VALUE;
        this.A01 = Integer.MAX_VALUE;
        this.A0E = true;
        this.A05 = 257;
        this.A0B = null;
        this.A0A = null;
        this.A00 = -1;
        this.A0D = AnonymousClass000.A0T();
        this.A07 = new SparseArray();
        this.A09 = new C1JT(this, this);
        A00(null, 0, 0);
    }

    public ConstraintLayout(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        A00(attributeSet, i, C1JT.A01(this) ? 1 : 0);
    }
}
