package androidx.constraintlayout.widget;

import X.AbstractC06960gs;
import X.AbstractC152019v;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass190;
import X.AnonymousClass191;
import X.AnonymousClass195;
import X.AnonymousClass196;
import X.AnonymousClass197;
import X.AnonymousClass199;
import X.C08260kM;
import X.C11510sx;
import X.C150319e;
import X.C150519g;
import X.C151119m;
import X.C151919u;
import X.C19B;
import X.C19G;
import X.C19L;
import X.C19Q;
import X.C19R;
import X.C19S;
import X.C19U;
import X.C19V;
import android.content.Context;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.content.res.XmlResourceParser;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.util.AttributeSet;
import android.util.SparseArray;
import android.util.SparseIntArray;
import android.util.Xml;
import android.view.View;
import android.view.ViewGroup;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import org.xmlpull.v1.XmlPullParserException;

/* loaded from: classes2.dex */
public class ConstraintLayout extends ViewGroup {
    public static final boolean DEBUG = false;
    public static final boolean DEBUG_DRAW_CONSTRAINTS = false;
    public static final int DESIGN_INFO_ID = 0;
    public static final boolean MEASURE = false;
    public static final boolean OPTIMIZE_HEIGHT_CHANGE = false;
    public static final String TAG = "ConstraintLayout";
    public static final boolean USE_CONSTRAINTS_HELPER = true;
    public static final String VERSION = "ConstraintLayout-2.1.3";
    public static C08260kM sSharedValues;
    public SparseArray mChildrenByIds;
    public ArrayList mConstraintHelpers;
    public AnonymousClass196 mConstraintLayoutSpec;
    public AnonymousClass195 mConstraintSet;
    public int mConstraintSetId;
    public C19R mConstraintsChangedListener;
    public HashMap mDesignIds;
    public boolean mDirtyHierarchy;
    public int mLastMeasureHeight;
    public int mLastMeasureHeightMode;
    public int mLastMeasureHeightSize;
    public int mLastMeasureWidth;
    public int mLastMeasureWidthMode;
    public int mLastMeasureWidthSize;
    public C19U mLayoutWidget;
    public int mMaxHeight;
    public int mMaxWidth;
    public C19B mMeasurer;
    public C19Q mMetrics;
    public int mMinHeight;
    public int mMinWidth;
    public int mOnMeasureHeightMeasureSpec;
    public int mOnMeasureWidthMeasureSpec;
    public int mOptimizationLevel;
    public SparseArray mTempMapIdToWidget;

    private void markHierarchyDirty() {
        this.mDirtyHierarchy = true;
        this.mLastMeasureWidth = -1;
        this.mLastMeasureHeight = -1;
        this.mLastMeasureWidthSize = -1;
        this.mLastMeasureHeightSize = -1;
        this.mLastMeasureWidthMode = 0;
        this.mLastMeasureHeightMode = 0;
    }

    @Override // android.view.ViewGroup
    public AnonymousClass199 generateDefaultLayoutParams() {
        return new AnonymousClass199(-2, -2);
    }

    public boolean isRtl() {
        return (getContext().getApplicationInfo().flags & 4194304) != 0 && 1 == getLayoutDirection();
    }

    public void loadLayoutDescription(int layoutDescription) {
        if (layoutDescription == 0) {
            this.mConstraintLayoutSpec = null;
            return;
        }
        try {
            this.mConstraintLayoutSpec = new AnonymousClass196(getContext(), this, layoutDescription);
        } catch (Resources.NotFoundException unused) {
            this.mConstraintLayoutSpec = null;
        }
    }

    @Override // android.view.View
    public void onMeasure(int widthMeasureSpec, int heightMeasureSpec) {
        if (!this.mDirtyHierarchy) {
            int childCount = getChildCount();
            int i = 0;
            while (true) {
                if (i >= childCount) {
                    break;
                }
                if (getChildAt(i).isLayoutRequested()) {
                    this.mDirtyHierarchy = true;
                    break;
                }
                i++;
            }
        }
        this.mOnMeasureWidthMeasureSpec = widthMeasureSpec;
        this.mOnMeasureHeightMeasureSpec = heightMeasureSpec;
        this.mLayoutWidget.A0I = isRtl();
        if (this.mDirtyHierarchy) {
            this.mDirtyHierarchy = false;
            if (updateHierarchy()) {
                C19U c19u = this.mLayoutWidget;
                c19u.A0A.A01(c19u);
            }
        }
        resolveSystem(this.mLayoutWidget, this.mOptimizationLevel, widthMeasureSpec, heightMeasureSpec);
        C19U c19u2 = this.mLayoutWidget;
        resolveMeasuredDimension(widthMeasureSpec, heightMeasureSpec, c19u2.A0A(), c19u2.A09(), c19u2.A0J, c19u2.A0H);
    }

    @Override // android.view.ViewGroup
    public boolean shouldDelayChildPressedState() {
        return false;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0kM] */
    public static C08260kM getSharedValues() {
        C08260kM c08260kM = sSharedValues;
        if (c08260kM != null) {
            return c08260kM;
        }
        ?? r0 = new Object() { // from class: X.0kM
            public SparseIntArray A01 = new SparseIntArray();
            public HashMap A00 = AnonymousClass000.A0j();
        };
        sSharedValues = r0;
        return r0;
    }

    private final C19V getTargetWidget(int id) {
        if (id != 0) {
            View view = (View) this.mChildrenByIds.get(id);
            if (view == null) {
                view = findViewById(id);
                if (view == null) {
                    return null;
                }
                if (view != this && view.getParent() == this) {
                    onViewAdded(view);
                }
            }
            if (view != this) {
                return ((AnonymousClass199) view.getLayoutParams()).A0v;
            }
        }
        return this.mLayoutWidget;
    }

    private void init(AttributeSet attrs, int defStyleAttr, int defStyleRes) {
        C19U c19u = this.mLayoutWidget;
        c19u.A0m = this;
        C19B c19b = this.mMeasurer;
        c19u.A09 = c19b;
        c19u.A0B.A03 = c19b;
        this.mChildrenByIds.put(getId(), this);
        this.mConstraintSet = null;
        if (attrs != null) {
            Context context = getContext();
            TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attrs, C11510sx.A01, defStyleAttr, defStyleRes);
            int indexCount = obtainStyledAttributes.getIndexCount();
            for (int i = 0; i < indexCount; i++) {
                int index = obtainStyledAttributes.getIndex(i);
                if (index == 16) {
                    this.mMinWidth = obtainStyledAttributes.getDimensionPixelOffset(index, this.mMinWidth);
                } else if (index == 17) {
                    this.mMinHeight = obtainStyledAttributes.getDimensionPixelOffset(index, this.mMinHeight);
                } else if (index == 14) {
                    this.mMaxWidth = obtainStyledAttributes.getDimensionPixelOffset(index, this.mMaxWidth);
                } else if (index == 15) {
                    this.mMaxHeight = obtainStyledAttributes.getDimensionPixelOffset(index, this.mMaxHeight);
                } else if (index == 113) {
                    this.mOptimizationLevel = obtainStyledAttributes.getInt(index, this.mOptimizationLevel);
                } else if (index == 56) {
                    int resourceId = obtainStyledAttributes.getResourceId(index, 0);
                    if (resourceId != 0) {
                        try {
                            parseLayoutDescription(resourceId);
                        } catch (Resources.NotFoundException unused) {
                            this.mConstraintLayoutSpec = null;
                        }
                    }
                } else if (index == 34) {
                    int resourceId2 = obtainStyledAttributes.getResourceId(index, 0);
                    try {
                        AnonymousClass195 anonymousClass195 = new AnonymousClass195();
                        this.mConstraintSet = anonymousClass195;
                        getContext();
                        XmlResourceParser xml = context.getResources().getXml(resourceId2);
                        try {
                            for (int eventType = xml.getEventType(); eventType != 1; eventType = xml.next()) {
                                if (eventType == 0) {
                                    xml.getName();
                                } else if (eventType == 2) {
                                    String name = xml.getName();
                                    AnonymousClass197 A03 = AnonymousClass195.A03(context, Xml.asAttributeSet(xml), false);
                                    if (name.equalsIgnoreCase("Guideline")) {
                                        A03.A03.A14 = true;
                                    }
                                    anonymousClass195.A00.put(Integer.valueOf(A03.A00), A03);
                                }
                            }
                        } catch (IOException | XmlPullParserException e) {
                            e.printStackTrace();
                        }
                    } catch (Resources.NotFoundException unused2) {
                        this.mConstraintSet = null;
                    }
                    this.mConstraintSetId = resourceId2;
                }
            }
            obtainStyledAttributes.recycle();
        }
        C19U c19u2 = this.mLayoutWidget;
        int i2 = this.mOptimizationLevel;
        c19u2.A01 = i2;
        C151119m.A0I = AnonymousClass000.A1S(i2 & AbstractC06960gs.FLAG_ADAPTER_POSITION_UNKNOWN, AbstractC06960gs.FLAG_ADAPTER_POSITION_UNKNOWN);
    }

    private void setChildrenConstraints() {
        boolean isInEditMode = isInEditMode();
        int childCount = getChildCount();
        for (int i = 0; i < childCount; i++) {
            C19V viewWidget = getViewWidget(getChildAt(i));
            if (viewWidget != null) {
                viewWidget.A0E();
            }
        }
        if (isInEditMode) {
            for (int i2 = 0; i2 < childCount; i2++) {
                View childAt = getChildAt(i2);
                try {
                    String resourceName = getResources().getResourceName(childAt.getId());
                    setDesignInformation(0, resourceName, Integer.valueOf(childAt.getId()));
                    int indexOf = resourceName.indexOf(47);
                    if (indexOf != -1) {
                        resourceName = resourceName.substring(indexOf + 1);
                    }
                    getTargetWidget(childAt.getId()).A0n = resourceName;
                } catch (Resources.NotFoundException unused) {
                }
            }
        }
        if (this.mConstraintSetId != -1) {
            for (int i3 = 0; i3 < childCount; i3++) {
                getChildAt(i3).getId();
            }
        }
        AnonymousClass195 anonymousClass195 = this.mConstraintSet;
        if (anonymousClass195 != null) {
            anonymousClass195.A07(this);
        }
        ((AbstractC152019v) this.mLayoutWidget).A00.clear();
        int size = this.mConstraintHelpers.size();
        int i4 = 0;
        if (size > 0) {
            do {
                AnonymousClass191 anonymousClass191 = (AnonymousClass191) this.mConstraintHelpers.get(i4);
                if (anonymousClass191.isInEditMode()) {
                    anonymousClass191.setIds(anonymousClass191.A03);
                }
                C19L c19l = anonymousClass191.A02;
                if (c19l != null) {
                    C151919u c151919u = (C151919u) c19l;
                    c151919u.A00 = 0;
                    Arrays.fill(c151919u.A01, (Object) null);
                    for (int i5 = 0; i5 < anonymousClass191.A00; i5++) {
                        int i6 = anonymousClass191.A05[i5];
                        View viewById = getViewById(i6);
                        if (viewById == null) {
                            HashMap hashMap = anonymousClass191.A04;
                            String str = (String) hashMap.get(Integer.valueOf(i6));
                            int A00 = AnonymousClass191.A00(anonymousClass191, this, str);
                            if (A00 != 0) {
                                anonymousClass191.A05[i5] = A00;
                                hashMap.put(Integer.valueOf(A00), str);
                                viewById = getViewById(A00);
                                if (viewById == null) {
                                }
                            }
                        }
                        C19L c19l2 = anonymousClass191.A02;
                        C19V viewWidget2 = getViewWidget(viewById);
                        C151919u c151919u2 = (C151919u) c19l2;
                        if (viewWidget2 != c151919u2 && viewWidget2 != null) {
                            int i7 = c151919u2.A00 + 1;
                            C19V[] c19vArr = c151919u2.A01;
                            int length = c19vArr.length;
                            if (i7 > length) {
                                c19vArr = (C19V[]) Arrays.copyOf(c19vArr, length << 1);
                                c151919u2.A01 = c19vArr;
                            }
                            int i8 = c151919u2.A00;
                            c19vArr[i8] = viewWidget2;
                            c151919u2.A00 = i8 + 1;
                        }
                    }
                    C151919u c151919u3 = (C151919u) anonymousClass191.A02;
                    if (c151919u3 instanceof C19S) {
                        for (int i9 = 0; i9 < c151919u3.A00; i9++) {
                            C19V c19v = c151919u3.A01[i9];
                            if (c19v != null) {
                                c19v.A0t = true;
                            }
                        }
                    }
                }
                i4++;
            } while (i4 < size);
        }
        for (int i10 = 0; i10 < childCount; i10++) {
            View childAt2 = getChildAt(i10);
            if (childAt2 instanceof Placeholder) {
                Placeholder placeholder = (Placeholder) childAt2;
                if (placeholder.A00 == -1 && !placeholder.isInEditMode()) {
                    placeholder.setVisibility(placeholder.A01);
                }
                View findViewById = findViewById(placeholder.A00);
                placeholder.A02 = findViewById;
                if (findViewById != null) {
                    ((AnonymousClass199) findViewById.getLayoutParams()).A14 = true;
                    placeholder.A02.setVisibility(0);
                    placeholder.setVisibility(0);
                }
            }
        }
        this.mTempMapIdToWidget.clear();
        SparseArray sparseArray = this.mTempMapIdToWidget;
        sparseArray.put(0, this.mLayoutWidget);
        sparseArray.put(getId(), this.mLayoutWidget);
        for (int i11 = 0; i11 < childCount; i11++) {
            View childAt3 = getChildAt(i11);
            this.mTempMapIdToWidget.put(childAt3.getId(), getViewWidget(childAt3));
        }
        for (int i12 = 0; i12 < childCount; i12++) {
            View childAt4 = getChildAt(i12);
            C19V viewWidget3 = getViewWidget(childAt4);
            if (viewWidget3 != null) {
                AnonymousClass199 anonymousClass199 = (AnonymousClass199) childAt4.getLayoutParams();
                C19U c19u = this.mLayoutWidget;
                ((AbstractC152019v) c19u).A00.add(viewWidget3);
                C19V c19v2 = viewWidget3.A0h;
                if (c19v2 != null) {
                    ((AbstractC152019v) c19v2).A00.remove(viewWidget3);
                    viewWidget3.A0E();
                }
                viewWidget3.A0h = c19u;
                applyConstraintsFromLayoutParams(isInEditMode, childAt4, viewWidget3, anonymousClass199, this.mTempMapIdToWidget);
            }
        }
    }

    private void setWidgetBaseline(C19V widget, AnonymousClass199 layoutParams, SparseArray idToWidget, int baselineTarget, C19G type) {
        View view = (View) this.mChildrenByIds.get(baselineTarget);
        C19V c19v = (C19V) idToWidget.get(baselineTarget);
        if (c19v == null || view == null || !(view.getLayoutParams() instanceof AnonymousClass199)) {
            return;
        }
        layoutParams.A15 = true;
        C19G c19g = C19G.BASELINE;
        if (type == c19g) {
            AnonymousClass199 anonymousClass199 = (AnonymousClass199) view.getLayoutParams();
            anonymousClass199.A15 = true;
            anonymousClass199.A0v.A0q = true;
        }
        C150519g A0D = widget.A0D(c19g);
        C150519g A0D2 = c19v.A0D(type);
        int i = layoutParams.A0C;
        int i2 = layoutParams.A0O;
        if (A0D2 == null) {
            A0D.A03();
        } else {
            A0D.A04 = A0D2;
            HashSet hashSet = A0D2.A05;
            if (hashSet == null) {
                hashSet = AnonymousClass001.A0R();
                A0D2.A05 = hashSet;
            }
            hashSet.add(A0D);
            A0D.A02 = i;
            A0D.A01 = i2;
        }
        widget.A0q = true;
        widget.A0D(C19G.TOP).A03();
        widget.A0D(C19G.BOTTOM).A03();
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0037, code lost:
    
        if (r4 == 6) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0315, code lost:
    
        if (r4 == 6) goto L190;
     */
    /* JADX WARN: Removed duplicated region for block: B:150:0x01ae  */
    /* JADX WARN: Removed duplicated region for block: B:156:0x01c9  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x003e  */
    /* JADX WARN: Removed duplicated region for block: B:162:0x01e5  */
    /* JADX WARN: Removed duplicated region for block: B:168:0x0202  */
    /* JADX WARN: Removed duplicated region for block: B:172:0x0211  */
    /* JADX WARN: Removed duplicated region for block: B:175:0x0219  */
    /* JADX WARN: Removed duplicated region for block: B:176:0x021d  */
    /* JADX WARN: Removed duplicated region for block: B:182:0x022b  */
    /* JADX WARN: Removed duplicated region for block: B:187:0x023f  */
    /* JADX WARN: Removed duplicated region for block: B:192:0x0254  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void applyConstraintsFromLayoutParams(boolean r20, android.view.View r21, X.C19V r22, X.AnonymousClass199 r23, android.util.SparseArray r24) {
        /*
            Method dump skipped, instructions count: 794
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.constraintlayout.widget.ConstraintLayout.applyConstraintsFromLayoutParams(boolean, android.view.View, X.19V, X.199, android.util.SparseArray):void");
    }

    @Override // android.view.ViewGroup
    public boolean checkLayoutParams(ViewGroup.LayoutParams p) {
        return p instanceof AnonymousClass199;
    }

    @Override // android.view.ViewGroup, android.view.View
    public void dispatchDraw(Canvas canvas) {
        Object tag;
        int size;
        ArrayList arrayList = this.mConstraintHelpers;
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
                    String[] split = ((String) tag).split(",");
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

    public void fillMetrics(C19Q metrics) {
        this.mMetrics = metrics;
        this.mLayoutWidget.A07 = metrics;
        C151119m.A0H = metrics;
    }

    public Object getDesignInformation(int type, Object value) {
        HashMap hashMap;
        if (type == 0 && (value instanceof String) && (hashMap = this.mDesignIds) != null && hashMap.containsKey(value)) {
            return this.mDesignIds.get(value);
        }
        return null;
    }

    public int getOptimizationLevel() {
        return this.mLayoutWidget.A01;
    }

    public View getViewById(int id) {
        return (View) this.mChildrenByIds.get(id);
    }

    public final C19V getViewWidget(View view) {
        if (view == this) {
            return this.mLayoutWidget;
        }
        if (view == null) {
            return null;
        }
        if (!(view.getLayoutParams() instanceof AnonymousClass199)) {
            view.setLayoutParams(new AnonymousClass199(view.getLayoutParams()));
            if (!(view.getLayoutParams() instanceof AnonymousClass199)) {
                return null;
            }
        }
        return ((AnonymousClass199) view.getLayoutParams()).A0v;
    }

    public void resolveMeasuredDimension(int widthMeasureSpec, int heightMeasureSpec, int measuredWidth, int measuredHeight, boolean isWidthMeasuredTooSmall, boolean isHeightMeasuredTooSmall) {
        C19B c19b = this.mMeasurer;
        int i = c19b.A03;
        int resolveSizeAndState = resolveSizeAndState(measuredWidth + c19b.A05, widthMeasureSpec, 0);
        int resolveSizeAndState2 = resolveSizeAndState(measuredHeight + i, heightMeasureSpec, 0) & 16777215;
        int min = Math.min(this.mMaxWidth, resolveSizeAndState & 16777215);
        int min2 = Math.min(this.mMaxHeight, resolveSizeAndState2);
        if (isWidthMeasuredTooSmall) {
            min |= 16777216;
        }
        if (isHeightMeasuredTooSmall) {
            min2 |= 16777216;
        }
        setMeasuredDimension(min, min2);
        this.mLastMeasureWidth = min;
        this.mLastMeasureHeight = min2;
    }

    public void setConstraintSet(AnonymousClass195 set) {
        this.mConstraintSet = set;
    }

    public void setDesignInformation(int type, Object value1, Object value2) {
        if (type == 0 && (value1 instanceof String) && (value2 instanceof Integer)) {
            if (this.mDesignIds == null) {
                this.mDesignIds = AnonymousClass000.A0j();
            }
            String str = (String) value1;
            int indexOf = str.indexOf("/");
            if (indexOf != -1) {
                str = str.substring(indexOf + 1);
            }
            this.mDesignIds.put(str, value2);
        }
    }

    @Override // android.view.View
    public void setId(int id) {
        this.mChildrenByIds.remove(getId());
        super.setId(id);
        this.mChildrenByIds.put(getId(), this);
    }

    public void setMaxHeight(int value) {
        if (value != this.mMaxHeight) {
            this.mMaxHeight = value;
            requestLayout();
        }
    }

    public void setMaxWidth(int value) {
        if (value != this.mMaxWidth) {
            this.mMaxWidth = value;
            requestLayout();
        }
    }

    public void setMinHeight(int value) {
        if (value != this.mMinHeight) {
            this.mMinHeight = value;
            requestLayout();
        }
    }

    public void setMinWidth(int value) {
        if (value != this.mMinWidth) {
            this.mMinWidth = value;
            requestLayout();
        }
    }

    public void setOnConstraintsChanged(C19R constraintsChangedListener) {
        this.mConstraintsChangedListener = constraintsChangedListener;
        AnonymousClass196 anonymousClass196 = this.mConstraintLayoutSpec;
        if (anonymousClass196 != null) {
            anonymousClass196.A04 = constraintsChangedListener;
        }
    }

    public void setOptimizationLevel(int level) {
        this.mOptimizationLevel = level;
        this.mLayoutWidget.A01 = level;
        C151119m.A0I = AnonymousClass000.A1S(level & AbstractC06960gs.FLAG_ADAPTER_POSITION_UNKNOWN, AbstractC06960gs.FLAG_ADAPTER_POSITION_UNKNOWN);
    }

    /* JADX WARN: Code restructure failed: missing block: B:26:0x0076, code lost:
    
        if (r6 == 0) goto L29;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0078, code lost:
    
        r14 = java.lang.Math.max(0, r9.mMinHeight);
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0071, code lost:
    
        if (r6 == 0) goto L29;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0088, code lost:
    
        if (r6 == 0) goto L36;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x008a, code lost:
    
        r12 = java.lang.Math.max(0, r9.mMinWidth);
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0083, code lost:
    
        if (r6 == 0) goto L36;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setSelfDimensionBehaviour(X.C19U r10, int r11, int r12, int r13, int r14) {
        /*
            r9 = this;
            X.19B r0 = r9.mMeasurer
            int r2 = r0.A03
            int r3 = r0.A05
            X.19J r8 = X.C19J.FIXED
            r7 = r8
            int r6 = r9.getChildCount()
            r5 = 1073741824(0x40000000, float:2.0)
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r4 = 0
            if (r11 == r1) goto L81
            if (r11 == 0) goto L86
            if (r11 != r5) goto L91
            int r0 = r9.mMaxWidth
            int r0 = r0 - r3
            int r12 = java.lang.Math.min(r0, r12)
        L1f:
            if (r13 == r1) goto L6f
            if (r13 == 0) goto L74
            if (r13 != r5) goto L7f
            int r0 = r9.mMaxHeight
            int r0 = r0 - r2
            int r14 = java.lang.Math.min(r0, r14)
        L2c:
            int r0 = r10.A0A()
            if (r12 != r0) goto L38
            int r0 = r10.A09()
            if (r14 == r0) goto L3d
        L38:
            X.19W r1 = r10.A0B
            r0 = 1
            r1.A06 = r0
        L3d:
            r10.A0V = r4
            r10.A0W = r4
            int r0 = r9.mMaxWidth
            int r0 = r0 - r3
            int[] r5 = r10.A0z
            r5[r4] = r0
            int r0 = r9.mMaxHeight
            int r0 = r0 - r2
            r1 = 1
            r5[r1] = r0
            r10.A0N = r4
            r10.A0M = r4
            X.19J[] r0 = r10.A12
            r0[r4] = r8
            r10.A0I(r12)
            r0[r1] = r7
            r10.A0H(r14)
            int r0 = r9.mMinWidth
            int r0 = r0 - r3
            if (r0 >= 0) goto L64
            r0 = 0
        L64:
            r10.A0N = r0
            int r0 = r9.mMinHeight
            int r0 = r0 - r2
            if (r0 >= 0) goto L6c
            r0 = 0
        L6c:
            r10.A0M = r0
            return
        L6f:
            X.19J r7 = X.C19J.WRAP_CONTENT
            if (r6 != 0) goto L2c
            goto L78
        L74:
            X.19J r7 = X.C19J.WRAP_CONTENT
            if (r6 != 0) goto L7f
        L78:
            int r0 = r9.mMinHeight
            int r14 = java.lang.Math.max(r4, r0)
            goto L2c
        L7f:
            r14 = 0
            goto L2c
        L81:
            X.19J r8 = X.C19J.WRAP_CONTENT
            if (r6 != 0) goto L1f
            goto L8a
        L86:
            X.19J r8 = X.C19J.WRAP_CONTENT
            if (r6 != 0) goto L91
        L8a:
            int r0 = r9.mMinWidth
            int r12 = java.lang.Math.max(r4, r0)
            goto L1f
        L91:
            r12 = 0
            goto L1f
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.constraintlayout.widget.ConstraintLayout.setSelfDimensionBehaviour(X.19U, int, int, int, int):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:42:0x006b, code lost:
    
        if (r4 == (-1)) goto L31;
     */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0071  */
    /* JADX WARN: Removed duplicated region for block: B:29:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setState(int r10, int r11, int r12) {
        /*
            r9 = this;
            X.196 r2 = r9.mConstraintLayoutSpec
            if (r2 == 0) goto L28
            float r5 = (float) r11
            float r6 = (float) r12
            int r0 = r2.A01
            r3 = -1
            if (r0 != r10) goto L4c
            android.util.SparseArray r1 = r2.A03
            if (r10 != r3) goto L47
            r0 = 0
            java.lang.Object r7 = r1.valueAt(r0)
        L14:
            X.0sv r7 = (X.C11490sv) r7
            int r8 = r2.A00
            if (r8 == r3) goto L29
            java.util.ArrayList r0 = r7.A03
            java.lang.Object r0 = r0.get(r8)
            X.0su r0 = (X.C11480su) r0
            boolean r0 = r0.A00(r5, r6)
            if (r0 == 0) goto L29
        L28:
            return
        L29:
            r4 = 0
        L2a:
            java.util.ArrayList r1 = r7.A03
            int r0 = r1.size()
            if (r4 >= r0) goto L41
            java.lang.Object r0 = r1.get(r4)
            X.0su r0 = (X.C11480su) r0
            boolean r0 = r0.A00(r5, r6)
            if (r0 != 0) goto L42
            int r4 = r4 + 1
            goto L2a
        L41:
            r4 = -1
        L42:
            if (r8 == r4) goto L28
            if (r4 != r3) goto L7f
            return
        L47:
            java.lang.Object r7 = r1.get(r0)
            goto L14
        L4c:
            r2.A01 = r10
            android.util.SparseArray r0 = r2.A03
            java.lang.Object r7 = r0.get(r10)
            X.0sv r7 = (X.C11490sv) r7
            r4 = 0
        L57:
            java.util.ArrayList r1 = r7.A03
            int r0 = r1.size()
            if (r4 >= r0) goto L92
            java.lang.Object r0 = r1.get(r4)
            X.0su r0 = (X.C11480su) r0
            boolean r0 = r0.A00(r5, r6)
            if (r0 == 0) goto L8f
            if (r4 != r3) goto L7f
        L6d:
            X.195 r0 = r7.A02
        L6f:
            if (r0 == 0) goto L28
            r2.A00 = r4
            androidx.constraintlayout.widget.ConstraintLayout r1 = r2.A05
            r0.A07(r1)
            r0 = 0
            r1.mConstraintSet = r0
            r1.requestLayout()
            return
        L7f:
            java.util.ArrayList r1 = r7.A03
            java.lang.Object r0 = r1.get(r4)
            X.0su r0 = (X.C11480su) r0
            X.195 r0 = r0.A05
            if (r4 == r3) goto L6f
            r1.get(r4)
            goto L6f
        L8f:
            int r4 = r4 + 1
            goto L57
        L92:
            r4 = -1
            goto L6d
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.constraintlayout.widget.ConstraintLayout.setState(int, int, int):void");
    }

    public ConstraintLayout(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.mOnMeasureHeightMeasureSpec = C19B.A01(this) ? 1 : 0;
        init(attributeSet, i, i2);
    }

    private int getPaddingWidth() {
        int max = Math.max(0, getPaddingLeft()) + Math.max(0, getPaddingRight());
        int max2 = Math.max(0, getPaddingEnd()) + Math.max(0, getPaddingStart());
        return max2 > 0 ? max2 : max;
    }

    private boolean updateHierarchy() {
        int childCount = getChildCount();
        for (int i = 0; i < childCount; i++) {
            if (getChildAt(i).isLayoutRequested()) {
                setChildrenConstraints();
                return true;
            }
        }
        return false;
    }

    @Override // android.view.View
    public void forceLayout() {
        markHierarchyDirty();
        super.forceLayout();
    }

    @Override // android.view.ViewGroup
    public AnonymousClass199 generateLayoutParams(AttributeSet attrs) {
        return new AnonymousClass199(getContext(), attrs);
    }

    public int getMaxHeight() {
        return this.mMaxHeight;
    }

    public int getMaxWidth() {
        return this.mMaxWidth;
    }

    public int getMinHeight() {
        return this.mMinHeight;
    }

    public int getMinWidth() {
        return this.mMinWidth;
    }

    public String getSceneString() {
        int id;
        StringBuilder A0e = AnonymousClass000.A0e();
        C19U c19u = this.mLayoutWidget;
        String str = c19u.A0o;
        if (str == null) {
            int id2 = getId();
            if (id2 != -1) {
                str = getContext().getResources().getResourceEntryName(id2);
                c19u = this.mLayoutWidget;
            } else {
                c19u = this.mLayoutWidget;
                str = AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY;
            }
            c19u.A0o = str;
        }
        if (c19u.A0n == null) {
            c19u.A0n = str;
        }
        Iterator it = ((AbstractC152019v) c19u).A00.iterator();
        while (it.hasNext()) {
            C19V c19v = (C19V) it.next();
            View view = (View) c19v.A0m;
            if (view != null) {
                if (c19v.A0o == null && (id = view.getId()) != -1) {
                    c19v.A0o = getContext().getResources().getResourceEntryName(id);
                }
                if (c19v.A0n == null) {
                    c19v.A0n = c19v.A0o;
                }
            }
        }
        this.mLayoutWidget.A0Q(A0e);
        return A0e.toString();
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onLayout(boolean changed, int left, int top, int right, int bottom) {
        View view;
        int childCount = getChildCount();
        boolean isInEditMode = isInEditMode();
        int i = 0;
        for (int i2 = 0; i2 < childCount; i2++) {
            View childAt = getChildAt(i2);
            AnonymousClass199 anonymousClass199 = (AnonymousClass199) childAt.getLayoutParams();
            C19V c19v = anonymousClass199.A0v;
            if ((childAt.getVisibility() != 8 || anonymousClass199.A12 || anonymousClass199.A13 || isInEditMode) && !anonymousClass199.A14) {
                int A0B = c19v.A0B();
                int A0C = c19v.A0C();
                int A0A = c19v.A0A() + A0B;
                int A09 = c19v.A09() + A0C;
                childAt.layout(A0B, A0C, A0A, A09);
                if ((childAt instanceof Placeholder) && (view = ((Placeholder) childAt).A02) != null) {
                    view.setVisibility(0);
                    view.layout(A0B, A0C, A0A, A09);
                }
            }
        }
        int size = this.mConstraintHelpers.size();
        if (size > 0) {
            do {
                AnonymousClass191 anonymousClass191 = (AnonymousClass191) this.mConstraintHelpers.get(i);
                if (anonymousClass191 instanceof Group) {
                    C19V c19v2 = ((AnonymousClass199) ((Group) anonymousClass191).getLayoutParams()).A0v;
                    c19v2.A0I(0);
                    c19v2.A0H(0);
                }
                i++;
            } while (i < size);
        }
    }

    @Override // android.view.ViewGroup
    public void onViewAdded(View view) {
        super.onViewAdded(view);
        C19V viewWidget = getViewWidget(view);
        if ((view instanceof AnonymousClass190) && !(viewWidget instanceof C150319e)) {
            AnonymousClass199 anonymousClass199 = (AnonymousClass199) view.getLayoutParams();
            C150319e c150319e = new C150319e();
            anonymousClass199.A0v = c150319e;
            anonymousClass199.A12 = true;
            c150319e.A0a(anonymousClass199.A0g);
        }
        if (view instanceof AnonymousClass191) {
            AnonymousClass191 anonymousClass191 = (AnonymousClass191) view;
            anonymousClass191.A04();
            ((AnonymousClass199) view.getLayoutParams()).A13 = true;
            if (!this.mConstraintHelpers.contains(anonymousClass191)) {
                this.mConstraintHelpers.add(anonymousClass191);
            }
        }
        this.mChildrenByIds.put(view.getId(), view);
        this.mDirtyHierarchy = true;
    }

    @Override // android.view.ViewGroup
    public void onViewRemoved(View view) {
        super.onViewRemoved(view);
        this.mChildrenByIds.remove(view.getId());
        C19V viewWidget = getViewWidget(view);
        ((AbstractC152019v) this.mLayoutWidget).A00.remove(viewWidget);
        viewWidget.A0E();
        this.mConstraintHelpers.remove(view);
        this.mDirtyHierarchy = true;
    }

    public void parseLayoutDescription(int id) {
        this.mConstraintLayoutSpec = new AnonymousClass196(getContext(), this, id);
    }

    @Override // android.view.View, android.view.ViewParent
    public void requestLayout() {
        markHierarchyDirty();
        super.requestLayout();
    }

    /* JADX WARN: Code restructure failed: missing block: B:184:0x03aa, code lost:
    
        if (r7 != r1) goto L191;
     */
    /* JADX WARN: Code restructure failed: missing block: B:297:0x0595, code lost:
    
        if (r0 == r14.A08) goto L287;
     */
    /* JADX WARN: Code restructure failed: missing block: B:303:0x00cb, code lost:
    
        if (r1 == false) goto L29;
     */
    /* JADX WARN: Code restructure failed: missing block: B:311:0x00b7, code lost:
    
        if (r6.A01 <= com.facebook.react.uimanager.BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) goto L18;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void resolveSystem(X.C19U r27, int r28, int r29, int r30) {
        /*
            Method dump skipped, instructions count: 1451
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.constraintlayout.widget.ConstraintLayout.resolveSystem(X.19U, int, int, int):void");
    }

    public ConstraintLayout(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        boolean A01 = C19B.A01(this);
        this.mOnMeasureHeightMeasureSpec = A01 ? 1 : 0;
        init(attributeSet, A01 ? 1 : 0, A01 ? 1 : 0);
    }

    @Override // android.view.ViewGroup
    public /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateDefaultLayoutParams() {
        return new AnonymousClass199(-2, -2);
    }

    @Override // android.view.ViewGroup
    public ViewGroup.LayoutParams generateLayoutParams(ViewGroup.LayoutParams p) {
        return new AnonymousClass199(p);
    }

    public ConstraintLayout(Context context) {
        super(context);
        this.mChildrenByIds = new SparseArray();
        this.mConstraintHelpers = AnonymousClass001.A0Q(4);
        this.mLayoutWidget = new C19U();
        this.mMinWidth = 0;
        this.mMinHeight = 0;
        this.mMaxWidth = Integer.MAX_VALUE;
        this.mMaxHeight = Integer.MAX_VALUE;
        this.mDirtyHierarchy = true;
        this.mOptimizationLevel = 257;
        this.mConstraintSet = null;
        this.mConstraintLayoutSpec = null;
        this.mConstraintSetId = -1;
        this.mDesignIds = AnonymousClass000.A0j();
        this.mLastMeasureWidth = -1;
        this.mLastMeasureHeight = -1;
        this.mLastMeasureWidthSize = -1;
        this.mLastMeasureHeightSize = -1;
        this.mLastMeasureWidthMode = 0;
        this.mLastMeasureHeightMode = 0;
        this.mTempMapIdToWidget = new SparseArray();
        this.mMeasurer = new C19B(this, this);
        this.mOnMeasureWidthMeasureSpec = 0;
        this.mOnMeasureHeightMeasureSpec = 0;
        init(null, 0, 0);
    }

    public ConstraintLayout(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        boolean A01 = C19B.A01(this);
        this.mOnMeasureHeightMeasureSpec = A01 ? 1 : 0;
        init(attributeSet, i, A01 ? 1 : 0);
    }
}
