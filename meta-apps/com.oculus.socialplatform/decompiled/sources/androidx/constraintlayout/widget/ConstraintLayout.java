package androidx.constraintlayout.widget;

import android.annotation.TargetApi;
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
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.SharedValues;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.io.IOException;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import kotlin.AnonymousClass001;
import kotlin.C13892wj;
import kotlin.C17804hr;
import kotlin.C17824ht;
import kotlin.C4XT;
import kotlin.C4h4;
import kotlin.C4h7;
import kotlin.C4hW;
import kotlin.C4hX;
import kotlin.C4hY;
import kotlin.C4hZ;
import kotlin.C4hd;
import kotlin.C4hh;
import kotlin.C4hi;
import kotlin.C4hn;
import kotlin.C4ho;
import kotlin.C4hp;
import kotlin.C4hq;
import kotlin.C4i8;
import kotlin.C4iA;
import kotlin.C4iJ;
import org.xmlpull.v1.XmlPullParserException;

/* loaded from: classes3.dex */
public class ConstraintLayout extends ViewGroup {
    public static final boolean DEBUG = false;
    public static final boolean DEBUG_DRAW_CONSTRAINTS = false;
    public static final int DESIGN_INFO_ID = 0;
    public static final boolean MEASURE = false;
    public static final boolean OPTIMIZE_HEIGHT_CHANGE = false;
    public static final String TAG = "ConstraintLayout";
    public static final boolean USE_CONSTRAINTS_HELPER = true;
    public static final String VERSION = "ConstraintLayout-2.1.3";
    public static C13892wj sSharedValues;
    public SparseArray<View> mChildrenByIds;
    public ArrayList<C4ho> mConstraintHelpers;
    public C4hq mConstraintLayoutSpec;
    public C4hp mConstraintSet;
    public int mConstraintSetId;
    public C4iJ mConstraintsChangedListener;
    public HashMap<String, Integer> mDesignIds;
    public boolean mDirtyHierarchy;
    public int mLastMeasureHeight;
    public int mLastMeasureHeightMode;
    public int mLastMeasureHeightSize;
    public int mLastMeasureWidth;
    public int mLastMeasureWidthMode;
    public int mLastMeasureWidthSize;
    public C4hh mLayoutWidget;
    public int mMaxHeight;
    public int mMaxWidth;
    public C17824ht mMeasurer;
    public C4h7 mMetrics;
    public int mMinHeight;
    public int mMinWidth;
    public int mOnMeasureHeightMeasureSpec;
    public int mOnMeasureWidthMeasureSpec;
    public int mOptimizationLevel;
    public SparseArray<C4hi> mTempMapIdToWidget;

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
    public C4hn generateDefaultLayoutParams() {
        return new C4hn(-2, -2);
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
            this.mConstraintLayoutSpec = new C4hq(getContext(), this, layoutDescription);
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
                C4hh c4hh = this.mLayoutWidget;
                c4hh.A0A.A01(c4hh);
            }
        }
        resolveSystem(this.mLayoutWidget, this.mOptimizationLevel, widthMeasureSpec, heightMeasureSpec);
        C4hh c4hh2 = this.mLayoutWidget;
        resolveMeasuredDimension(widthMeasureSpec, heightMeasureSpec, c4hh2.A0C(), c4hh2.A0B(), c4hh2.A0J, c4hh2.A0H);
    }

    @Override // android.view.ViewGroup
    public boolean shouldDelayChildPressedState() {
        return false;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.2wj] */
    public static C13892wj getSharedValues() {
        C13892wj c13892wj = sSharedValues;
        if (c13892wj != null) {
            return c13892wj;
        }
        ?? r0 = new Object() { // from class: X.2wj
            public SparseIntArray A01 = C1Gc.A0O();
            public HashMap<Integer, HashSet<WeakReference<SharedValues.SharedValuesListener>>> A00 = AnonymousClass001.A0p();
        };
        sSharedValues = r0;
        return r0;
    }

    private final C4hi getTargetWidget(int id) {
        if (id != 0) {
            View view = this.mChildrenByIds.get(id);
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
                return ((C4hn) view.getLayoutParams()).A0v;
            }
        }
        return this.mLayoutWidget;
    }

    private void init(AttributeSet attrs, int defStyleAttr, int defStyleRes) {
        C4hh c4hh = this.mLayoutWidget;
        c4hh.A0m = this;
        C17824ht c17824ht = this.mMeasurer;
        c4hh.A09 = c17824ht;
        c4hh.A0B.A03 = c17824ht;
        this.mChildrenByIds.put(getId(), this);
        this.mConstraintSet = null;
        if (attrs != null) {
            Context context = getContext();
            TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attrs, C4XT.A01, defStyleAttr, defStyleRes);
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
                        C4hp c4hp = new C4hp();
                        this.mConstraintSet = c4hp;
                        getContext();
                        XmlResourceParser xml = context.getResources().getXml(resourceId2);
                        try {
                            for (int eventType = xml.getEventType(); eventType != 1; eventType = xml.next()) {
                                if (eventType == 0) {
                                    xml.getName();
                                } else if (eventType == 2) {
                                    String name = xml.getName();
                                    C17804hr A03 = C4hp.A03(context, Xml.asAttributeSet(xml), false);
                                    if (name.equalsIgnoreCase("Guideline")) {
                                        A03.A03.A14 = true;
                                    }
                                    c4hp.A00.put(Integer.valueOf(A03.A00), A03);
                                }
                            }
                        } catch (IOException e) {
                            e.printStackTrace();
                        } catch (XmlPullParserException e2) {
                            e2.printStackTrace();
                        }
                    } catch (Resources.NotFoundException unused2) {
                        this.mConstraintSet = null;
                    }
                    this.mConstraintSetId = resourceId2;
                }
            }
            obtainStyledAttributes.recycle();
        }
        C4hh c4hh2 = this.mLayoutWidget;
        int i2 = this.mOptimizationLevel;
        c4hh2.A01 = i2;
        C4h4.A0I = AnonymousClass001.A1S(i2 & 512, 512);
    }

    private void setChildrenConstraints() {
        boolean isInEditMode = isInEditMode();
        int childCount = getChildCount();
        for (int i = 0; i < childCount; i++) {
            C4hi viewWidget = getViewWidget(getChildAt(i));
            if (viewWidget != null) {
                viewWidget.A0G();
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
        C4hp c4hp = this.mConstraintSet;
        if (c4hp != null) {
            c4hp.A0A(this);
        }
        ((C4iA) this.mLayoutWidget).A00.clear();
        int size = this.mConstraintHelpers.size();
        int i4 = 0;
        if (size > 0) {
            do {
                C4ho c4ho = this.mConstraintHelpers.get(i4);
                if (c4ho.isInEditMode()) {
                    c4ho.setIds(c4ho.A03);
                }
                C4hY c4hY = c4ho.A02;
                if (c4hY != null) {
                    C4hW c4hW = (C4hW) c4hY;
                    c4hW.A00 = 0;
                    Arrays.fill(c4hW.A01, (Object) null);
                    for (int i5 = 0; i5 < c4ho.A00; i5++) {
                        int i6 = c4ho.A05[i5];
                        View viewById = getViewById(i6);
                        if (viewById == null) {
                            HashMap<Integer, String> hashMap = c4ho.A04;
                            String str = hashMap.get(Integer.valueOf(i6));
                            int A00 = C4ho.A00(c4ho, this, str);
                            if (A00 != 0) {
                                c4ho.A05[i5] = A00;
                                hashMap.put(Integer.valueOf(A00), str);
                                viewById = getViewById(A00);
                                if (viewById == null) {
                                }
                            }
                        }
                        C4hY c4hY2 = c4ho.A02;
                        C4hi viewWidget2 = getViewWidget(viewById);
                        C4hW c4hW2 = (C4hW) c4hY2;
                        if (viewWidget2 != c4hW2 && viewWidget2 != null) {
                            int i7 = c4hW2.A00 + 1;
                            C4hi[] c4hiArr = c4hW2.A01;
                            int length = c4hiArr.length;
                            if (i7 > length) {
                                c4hiArr = (C4hi[]) Arrays.copyOf(c4hiArr, length << 1);
                                c4hW2.A01 = c4hiArr;
                            }
                            int i8 = c4hW2.A00;
                            c4hiArr[i8] = viewWidget2;
                            c4hW2.A00 = i8 + 1;
                        }
                    }
                    C4hW c4hW3 = (C4hW) c4ho.A02;
                    if (c4hW3 instanceof C4hX) {
                        for (int i9 = 0; i9 < c4hW3.A00; i9++) {
                            C4hi c4hi = c4hW3.A01[i9];
                            if (c4hi != null) {
                                c4hi.A0t = true;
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
                    ((C4hn) findViewById.getLayoutParams()).A14 = true;
                    placeholder.A02.setVisibility(0);
                    placeholder.setVisibility(0);
                }
            }
        }
        this.mTempMapIdToWidget.clear();
        SparseArray<C4hi> sparseArray = this.mTempMapIdToWidget;
        sparseArray.put(0, this.mLayoutWidget);
        sparseArray.put(getId(), this.mLayoutWidget);
        for (int i11 = 0; i11 < childCount; i11++) {
            View childAt3 = getChildAt(i11);
            this.mTempMapIdToWidget.put(childAt3.getId(), getViewWidget(childAt3));
        }
        for (int i12 = 0; i12 < childCount; i12++) {
            View childAt4 = getChildAt(i12);
            C4hi viewWidget3 = getViewWidget(childAt4);
            if (viewWidget3 != null) {
                C4hn c4hn = (C4hn) childAt4.getLayoutParams();
                C4hh c4hh = this.mLayoutWidget;
                ((C4iA) c4hh).A00.add(viewWidget3);
                C4hi c4hi2 = viewWidget3.A0h;
                if (c4hi2 != null) {
                    ((C4iA) c4hi2).A00.remove(viewWidget3);
                    viewWidget3.A0G();
                }
                viewWidget3.A0h = c4hh;
                applyConstraintsFromLayoutParams(isInEditMode, childAt4, viewWidget3, c4hn, this.mTempMapIdToWidget);
            }
        }
    }

    private void setWidgetBaseline(C4hi widget, C4hn layoutParams, SparseArray<C4hi> idToWidget, int baselineTarget, C4i8 type) {
        View view = this.mChildrenByIds.get(baselineTarget);
        C4hi c4hi = idToWidget.get(baselineTarget);
        if (c4hi == null || view == null || !(view.getLayoutParams() instanceof C4hn)) {
            return;
        }
        layoutParams.A15 = true;
        C4i8 c4i8 = C4i8.BASELINE;
        if (type == c4i8) {
            C4hn c4hn = (C4hn) view.getLayoutParams();
            c4hn.A15 = true;
            c4hn.A0v.A0q = true;
        }
        C4hZ A0F = widget.A0F(c4i8);
        C4hZ A0F2 = c4hi.A0F(type);
        int i = layoutParams.A0C;
        int i2 = layoutParams.A0O;
        if (A0F2 == null) {
            A0F.A02();
        } else {
            A0F.A04 = A0F2;
            HashSet<C4hZ> hashSet = A0F2.A05;
            if (hashSet == null) {
                hashSet = new HashSet<>();
                A0F2.A05 = hashSet;
            }
            hashSet.add(A0F);
            A0F.A02 = i;
            A0F.A01 = i2;
        }
        widget.A0q = true;
        widget.A0F(C4i8.TOP).A02();
        widget.A0F(C4i8.BOTTOM).A02();
    }

    @Override // android.view.ViewGroup, android.view.View
    public void dispatchDraw(Canvas canvas) {
        Object tag;
        int size;
        ArrayList<C4ho> arrayList = this.mConstraintHelpers;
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

    public void fillMetrics(C4h7 metrics) {
        this.mMetrics = metrics;
        this.mLayoutWidget.A07 = metrics;
        C4h4.A0H = metrics;
    }

    public Object getDesignInformation(int type, Object value) {
        HashMap<String, Integer> hashMap;
        if (type == 0 && (value instanceof String) && (hashMap = this.mDesignIds) != null && hashMap.containsKey(value)) {
            return this.mDesignIds.get(value);
        }
        return null;
    }

    public int getOptimizationLevel() {
        return this.mLayoutWidget.A01;
    }

    public View getViewById(int id) {
        return this.mChildrenByIds.get(id);
    }

    public final C4hi getViewWidget(View view) {
        if (view == this) {
            return this.mLayoutWidget;
        }
        if (view == null) {
            return null;
        }
        if (!(view.getLayoutParams() instanceof C4hn)) {
            view.setLayoutParams(new C4hn(view.getLayoutParams()));
            if (!(view.getLayoutParams() instanceof C4hn)) {
                return null;
            }
        }
        return ((C4hn) view.getLayoutParams()).A0v;
    }

    public void resolveMeasuredDimension(int widthMeasureSpec, int heightMeasureSpec, int measuredWidth, int measuredHeight, boolean isWidthMeasuredTooSmall, boolean isHeightMeasuredTooSmall) {
        C17824ht c17824ht = this.mMeasurer;
        int i = c17824ht.A03;
        int resolveSizeAndState = resolveSizeAndState(measuredWidth + c17824ht.A05, widthMeasureSpec, 0);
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

    public void setDesignInformation(int type, Object value1, Object value2) {
        if (type == 0 && (value1 instanceof String) && (value2 instanceof Integer)) {
            if (this.mDesignIds == null) {
                this.mDesignIds = AnonymousClass001.A0p();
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

    public void setOnConstraintsChanged(C4iJ constraintsChangedListener) {
        this.mConstraintsChangedListener = constraintsChangedListener;
        C4hq c4hq = this.mConstraintLayoutSpec;
        if (c4hq != null) {
            c4hq.A04 = constraintsChangedListener;
        }
    }

    public void setOptimizationLevel(int level) {
        this.mOptimizationLevel = level;
        this.mLayoutWidget.A01 = level;
        C4h4.A0I = AnonymousClass001.A1S(level & 512, 512);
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
    public void setSelfDimensionBehaviour(kotlin.C4hh r10, int r11, int r12, int r13, int r14) {
        /*
            r9 = this;
            X.4ht r0 = r9.mMeasurer
            int r2 = r0.A03
            int r3 = r0.A05
            X.4hf r8 = kotlin.C4hf.FIXED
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
            int r0 = r10.A0C()
            if (r12 != r0) goto L38
            int r0 = r10.A0B()
            if (r14 == r0) goto L3d
        L38:
            X.4hm r1 = r10.A0B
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
            X.4hf[] r0 = r10.A12
            r0[r4] = r8
            r10.A0K(r12)
            r0[r1] = r7
            r10.A0J(r14)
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
            X.4hf r7 = kotlin.C4hf.WRAP_CONTENT
            if (r6 != 0) goto L2c
            goto L78
        L74:
            X.4hf r7 = kotlin.C4hf.WRAP_CONTENT
            if (r6 != 0) goto L7f
        L78:
            int r0 = r9.mMinHeight
            int r14 = java.lang.Math.max(r4, r0)
            goto L2c
        L7f:
            r14 = 0
            goto L2c
        L81:
            X.4hf r8 = kotlin.C4hf.WRAP_CONTENT
            if (r6 != 0) goto L1f
            goto L8a
        L86:
            X.4hf r8 = kotlin.C4hf.WRAP_CONTENT
            if (r6 != 0) goto L91
        L8a:
            int r0 = r9.mMinWidth
            int r12 = java.lang.Math.max(r4, r0)
            goto L1f
        L91:
            r12 = 0
            goto L1f
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.constraintlayout.widget.ConstraintLayout.setSelfDimensionBehaviour(X.4hh, int, int, int, int):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:42:0x006b, code lost:
    
        if (r5 == (-1)) goto L31;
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
            X.4hq r3 = r9.mConstraintLayoutSpec
            if (r3 == 0) goto L28
            float r2 = (float) r11
            float r6 = (float) r12
            int r0 = r3.A01
            r4 = -1
            if (r0 != r10) goto L4c
            android.util.SparseArray<X.4Vu> r1 = r3.A03
            if (r10 != r4) goto L47
            r0 = 0
            java.lang.Object r7 = r1.valueAt(r0)
        L14:
            X.4Vu r7 = (kotlin.C4Vu) r7
            int r8 = r3.A00
            if (r8 == r4) goto L29
            java.util.ArrayList<X.4Vv> r0 = r7.A03
            java.lang.Object r0 = r0.get(r8)
            X.4Vv r0 = (kotlin.C16904Vv) r0
            boolean r0 = r0.A00(r2, r6)
            if (r0 == 0) goto L29
        L28:
            return
        L29:
            r5 = 0
        L2a:
            java.util.ArrayList<X.4Vv> r1 = r7.A03
            int r0 = r1.size()
            if (r5 >= r0) goto L41
            java.lang.Object r0 = r1.get(r5)
            X.4Vv r0 = (kotlin.C16904Vv) r0
            boolean r0 = r0.A00(r2, r6)
            if (r0 != 0) goto L42
            int r5 = r5 + 1
            goto L2a
        L41:
            r5 = -1
        L42:
            if (r8 == r5) goto L28
            if (r5 != r4) goto L79
            return
        L47:
            java.lang.Object r7 = r1.get(r0)
            goto L14
        L4c:
            r3.A01 = r10
            android.util.SparseArray<X.4Vu> r0 = r3.A03
            java.lang.Object r7 = r0.get(r10)
            X.4Vu r7 = (kotlin.C4Vu) r7
            r5 = 0
        L57:
            java.util.ArrayList<X.4Vv> r1 = r7.A03
            int r0 = r1.size()
            if (r5 >= r0) goto L8c
            java.lang.Object r0 = r1.get(r5)
            X.4Vv r0 = (kotlin.C16904Vv) r0
            boolean r0 = r0.A00(r2, r6)
            if (r0 == 0) goto L89
            if (r5 != r4) goto L79
        L6d:
            X.4hp r2 = r7.A02
        L6f:
            if (r2 == 0) goto L28
            r3.A00 = r5
            androidx.constraintlayout.widget.ConstraintLayout r0 = r3.A05
            r2.A0B(r0)
            return
        L79:
            java.util.ArrayList<X.4Vv> r1 = r7.A03
            java.lang.Object r0 = r1.get(r5)
            X.4Vv r0 = (kotlin.C16904Vv) r0
            X.4hp r2 = r0.A05
            if (r5 == r4) goto L6f
            r1.get(r5)
            goto L6f
        L89:
            int r5 = r5 + 1
            goto L57
        L8c:
            r5 = -1
            goto L6d
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.constraintlayout.widget.ConstraintLayout.setState(int, int, int):void");
    }

    public ConstraintLayout(@NonNull Context context) {
        super(context);
        this.mChildrenByIds = new SparseArray<>();
        this.mConstraintHelpers = new ArrayList<>(4);
        this.mLayoutWidget = new C4hh();
        this.mMinWidth = 0;
        this.mMinHeight = 0;
        this.mMaxWidth = Integer.MAX_VALUE;
        this.mMaxHeight = Integer.MAX_VALUE;
        this.mDirtyHierarchy = true;
        this.mOptimizationLevel = 257;
        this.mConstraintSet = null;
        this.mConstraintLayoutSpec = null;
        this.mConstraintSetId = -1;
        this.mDesignIds = AnonymousClass001.A0p();
        this.mLastMeasureWidth = -1;
        this.mLastMeasureHeight = -1;
        this.mLastMeasureWidthSize = -1;
        this.mLastMeasureHeightSize = -1;
        this.mLastMeasureWidthMode = 0;
        this.mLastMeasureHeightMode = 0;
        this.mTempMapIdToWidget = new SparseArray<>();
        this.mMeasurer = new C17824ht(this, this);
        this.mOnMeasureWidthMeasureSpec = 0;
        this.mOnMeasureHeightMeasureSpec = 0;
        init(null, 0, 0);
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

    @Override // android.view.ViewGroup
    public boolean checkLayoutParams(ViewGroup.LayoutParams p) {
        return p instanceof C4hn;
    }

    @Override // android.view.View
    public void forceLayout() {
        markHierarchyDirty();
        super.forceLayout();
    }

    @Override // android.view.ViewGroup
    public C4hn generateLayoutParams(AttributeSet attrs) {
        return new C4hn(getContext(), attrs);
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
        StringBuilder A0g = AnonymousClass001.A0g();
        C4hh c4hh = this.mLayoutWidget;
        String str = c4hh.A0o;
        if (str == null) {
            int id2 = getId();
            if (id2 != -1) {
                str = getContext().getResources().getResourceEntryName(id2);
                c4hh = this.mLayoutWidget;
            } else {
                c4hh = this.mLayoutWidget;
                str = AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY;
            }
            c4hh.A0o = str;
        }
        if (c4hh.A0n == null) {
            c4hh.A0n = str;
        }
        Iterator<C4hi> it = ((C4iA) c4hh).A00.iterator();
        while (it.hasNext()) {
            C4hi next = it.next();
            View view = (View) next.A0m;
            if (view != null) {
                if (next.A0o == null && (id = view.getId()) != -1) {
                    next.A0o = getContext().getResources().getResourceEntryName(id);
                }
                if (next.A0n == null) {
                    next.A0n = next.A0o;
                }
            }
        }
        this.mLayoutWidget.A0S(A0g);
        return A0g.toString();
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onLayout(boolean changed, int left, int top, int right, int bottom) {
        View view;
        int childCount = getChildCount();
        boolean isInEditMode = isInEditMode();
        int i = 0;
        for (int i2 = 0; i2 < childCount; i2++) {
            View childAt = getChildAt(i2);
            C4hn c4hn = (C4hn) childAt.getLayoutParams();
            C4hi c4hi = c4hn.A0v;
            if ((childAt.getVisibility() != 8 || c4hn.A12 || c4hn.A13 || isInEditMode) && !c4hn.A14) {
                int A0D = c4hi.A0D();
                int A0E = c4hi.A0E();
                int A0C = c4hi.A0C() + A0D;
                int A0B = c4hi.A0B() + A0E;
                childAt.layout(A0D, A0E, A0C, A0B);
                if ((childAt instanceof Placeholder) && (view = ((Placeholder) childAt).A02) != null) {
                    view.setVisibility(0);
                    view.layout(A0D, A0E, A0C, A0B);
                }
            }
        }
        int size = this.mConstraintHelpers.size();
        if (size > 0) {
            do {
                C4ho c4ho = this.mConstraintHelpers.get(i);
                if (c4ho instanceof Group) {
                    C4hi c4hi2 = ((C4hn) ((Group) c4ho).getLayoutParams()).A0v;
                    c4hi2.A0K(0);
                    c4hi2.A0J(0);
                }
                i++;
            } while (i < size);
        }
    }

    @Override // android.view.ViewGroup
    public void onViewAdded(View view) {
        super.onViewAdded(view);
        C4hi viewWidget = getViewWidget(view);
        if ((view instanceof Guideline) && !(viewWidget instanceof C4hd)) {
            C4hn c4hn = (C4hn) view.getLayoutParams();
            C4hd c4hd = new C4hd();
            c4hn.A0v = c4hd;
            c4hn.A12 = true;
            c4hd.A0c(c4hn.A0g);
        }
        if (view instanceof C4ho) {
            C4ho c4ho = (C4ho) view;
            c4ho.A04();
            ((C4hn) view.getLayoutParams()).A13 = true;
            if (!this.mConstraintHelpers.contains(c4ho)) {
                this.mConstraintHelpers.add(c4ho);
            }
        }
        this.mChildrenByIds.put(view.getId(), view);
        this.mDirtyHierarchy = true;
    }

    @Override // android.view.ViewGroup
    public void onViewRemoved(View view) {
        super.onViewRemoved(view);
        this.mChildrenByIds.remove(view.getId());
        C4hi viewWidget = getViewWidget(view);
        ((C4iA) this.mLayoutWidget).A00.remove(viewWidget);
        viewWidget.A0G();
        this.mConstraintHelpers.remove(view);
        this.mDirtyHierarchy = true;
    }

    public void parseLayoutDescription(int id) {
        this.mConstraintLayoutSpec = new C4hq(getContext(), this, id);
    }

    @Override // android.view.View, android.view.ViewParent
    public void requestLayout() {
        markHierarchyDirty();
        super.requestLayout();
    }

    public void setConstraintSet(C4hp set) {
        this.mConstraintSet = set;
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
    public void applyConstraintsFromLayoutParams(boolean r20, android.view.View r21, kotlin.C4hi r22, kotlin.C4hn r23, android.util.SparseArray<kotlin.C4hi> r24) {
        /*
            Method dump skipped, instructions count: 794
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.constraintlayout.widget.ConstraintLayout.applyConstraintsFromLayoutParams(boolean, android.view.View, X.4hi, X.4hn, android.util.SparseArray):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:184:0x03a6, code lost:
    
        if (r6 != r1) goto L191;
     */
    /* JADX WARN: Code restructure failed: missing block: B:297:0x058f, code lost:
    
        if (r0 == r14.A08) goto L287;
     */
    /* JADX WARN: Code restructure failed: missing block: B:303:0x00c9, code lost:
    
        if (r1 == false) goto L29;
     */
    /* JADX WARN: Code restructure failed: missing block: B:311:0x00b5, code lost:
    
        if (r6.A01 <= com.oculus.qplclient.Utils.MEMORY_PRESSURE_0) goto L18;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void resolveSystem(kotlin.C4hh r27, int r28, int r29, int r30) {
        /*
            Method dump skipped, instructions count: 1445
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.constraintlayout.widget.ConstraintLayout.resolveSystem(X.4hh, int, int, int):void");
    }

    public ConstraintLayout(@NonNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        boolean A02 = C4hh.A02(this);
        this.mOnMeasureHeightMeasureSpec = A02 ? 1 : 0;
        init(attributeSet, A02 ? 1 : 0, A02 ? 1 : 0);
    }

    @Override // android.view.ViewGroup
    public /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateDefaultLayoutParams() {
        return new C4hn(-2, -2);
    }

    @Override // android.view.ViewGroup
    public ViewGroup.LayoutParams generateLayoutParams(ViewGroup.LayoutParams p) {
        return new C4hn(p);
    }

    @TargetApi(21)
    public ConstraintLayout(@NonNull Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.mOnMeasureHeightMeasureSpec = C4hh.A02(this) ? 1 : 0;
        init(attributeSet, i, i2);
    }

    public ConstraintLayout(@NonNull Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        boolean A02 = C4hh.A02(this);
        this.mOnMeasureHeightMeasureSpec = A02 ? 1 : 0;
        init(attributeSet, i, A02 ? 1 : 0);
    }
}
