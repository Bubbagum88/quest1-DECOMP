package X;

import android.content.Context;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.view.ViewGroup;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.react.uimanager.BaseViewManager;
import java.util.Arrays;
import java.util.HashMap;

/* renamed from: X.191, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class AnonymousClass191 extends View {
    public int A00;
    public Context A01;
    public C19L A02;
    public String A03;
    public HashMap A04;
    public int[] A05;
    public String A06;

    public static int A00(AnonymousClass191 anonymousClass191, ConstraintLayout constraintLayout, String str) {
        Resources resources;
        if (str != null && (resources = anonymousClass191.A01.getResources()) != null) {
            int childCount = constraintLayout.getChildCount();
            for (int i = 0; i < childCount; i++) {
                View childAt = constraintLayout.getChildAt(i);
                if (childAt.getId() != -1) {
                    String str2 = null;
                    try {
                        str2 = resources.getResourceEntryName(childAt.getId());
                    } catch (Resources.NotFoundException unused) {
                    }
                    if (str.equals(str2)) {
                        return childAt.getId();
                    }
                }
            }
        }
        return 0;
    }

    @Override // android.view.View
    public final void onDraw(Canvas canvas) {
    }

    @Override // android.view.View
    public final void onMeasure(int widthMeasureSpec, int heightMeasureSpec) {
        setMeasuredDimension(0, 0);
    }

    public void setReferencedIds(int[] ids) {
        this.A03 = null;
        this.A00 = 0;
        for (int i : ids) {
            A01(i);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x003f, code lost:
    
        if (r2 != 0) goto L32;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0045, code lost:
    
        if (r2 == 0) goto L35;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0048, code lost:
    
        if (r3 != null) goto L20;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A02(java.lang.String r8) {
        /*
            r7 = this;
            if (r8 == 0) goto L83
            int r0 = r8.length()
            if (r0 == 0) goto L83
            android.content.Context r6 = r7.A01
            if (r6 == 0) goto L83
            java.lang.String r4 = r8.trim()
            android.view.ViewParent r0 = r7.getParent()
            boolean r0 = r0 instanceof androidx.constraintlayout.widget.ConstraintLayout
            if (r0 == 0) goto L1b
            r7.getParent()
        L1b:
            android.view.ViewParent r0 = r7.getParent()
            boolean r0 = r0 instanceof androidx.constraintlayout.widget.ConstraintLayout
            r5 = 0
            if (r0 == 0) goto L4b
            android.view.ViewParent r3 = r7.getParent()
            androidx.constraintlayout.widget.ConstraintLayout r3 = (androidx.constraintlayout.widget.ConstraintLayout) r3
        L2a:
            boolean r0 = r7.isInEditMode()
            r2 = 0
            if (r0 == 0) goto L48
            if (r3 == 0) goto L4d
            java.lang.Object r1 = r3.getDesignInformation(r2, r4)
            boolean r0 = r1 instanceof java.lang.Integer
            if (r0 == 0) goto L41
            int r2 = X.AnonymousClass000.A06(r1)
            if (r2 != 0) goto L77
        L41:
            int r2 = A00(r7, r3, r4)
            if (r2 != 0) goto L77
            goto L4d
        L48:
            if (r3 == 0) goto L4d
            goto L41
        L4b:
            r3 = r5
            goto L2a
        L4d:
            java.lang.Class<X.194> r0 = X.AnonymousClass194.class
            java.lang.reflect.Field r0 = r0.getField(r4)     // Catch: java.lang.Exception -> L57
            int r2 = r0.getInt(r5)     // Catch: java.lang.Exception -> L57
        L57:
            if (r2 != 0) goto L77
            android.content.res.Resources r2 = r6.getResources()
            java.lang.String r1 = r6.getPackageName()
            java.lang.String r0 = "id"
            int r2 = r2.getIdentifier(r4, r0, r1)
            if (r2 != 0) goto L77
            java.lang.String r1 = "Could not find id of \""
            java.lang.String r0 = "\""
            java.lang.String r1 = X.C000200j.A0H(r1, r4, r0)
            java.lang.String r0 = "ConstraintHelper"
            android.util.Log.w(r0, r1)
            return
        L77:
            java.util.HashMap r1 = r7.A04
            java.lang.Integer r0 = java.lang.Integer.valueOf(r2)
            r1.put(r0, r4)
            r7.A01(r2)
        L83:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass191.A02(java.lang.String):void");
    }

    private void A03(String tagString) {
        if (tagString == null || tagString.length() == 0 || this.A01 == null) {
            return;
        }
        String trim = tagString.trim();
        ConstraintLayout constraintLayout = getParent() instanceof ConstraintLayout ? (ConstraintLayout) getParent() : null;
        if (constraintLayout == null) {
            Log.w("ConstraintHelper", "Parent not a ConstraintLayout");
            return;
        }
        int childCount = constraintLayout.getChildCount();
        for (int i = 0; i < childCount; i++) {
            View childAt = constraintLayout.getChildAt(i);
            ViewGroup.LayoutParams layoutParams = childAt.getLayoutParams();
            if ((layoutParams instanceof AnonymousClass199) && trim.equals(((AnonymousClass199) layoutParams).A0w)) {
                if (childAt.getId() == -1) {
                    Log.w("ConstraintHelper", C000200j.A0H("to use ConstraintTag view ", AnonymousClass000.A0J(childAt), " must have an ID"));
                } else {
                    A01(childAt.getId());
                }
            }
        }
    }

    public final void A04() {
        if (this.A02 != null) {
            ViewGroup.LayoutParams layoutParams = getLayoutParams();
            if (layoutParams instanceof AnonymousClass199) {
                ((AnonymousClass199) layoutParams).A0v = (C19V) this.A02;
            }
        }
    }

    public void A05(AttributeSet attrs) {
        if (attrs != null) {
            TypedArray obtainStyledAttributes = getContext().obtainStyledAttributes(attrs, C11510sx.A01);
            int indexCount = obtainStyledAttributes.getIndexCount();
            for (int i = 0; i < indexCount; i++) {
                int index = obtainStyledAttributes.getIndex(i);
                if (index == 35) {
                    String string = obtainStyledAttributes.getString(index);
                    this.A03 = string;
                    setIds(string);
                } else if (index == 36) {
                    String string2 = obtainStyledAttributes.getString(index);
                    this.A06 = string2;
                    setReferenceTags(string2);
                }
            }
            obtainStyledAttributes.recycle();
        }
    }

    public int[] getReferencedIds() {
        return Arrays.copyOf(this.A05, this.A00);
    }

    public void setIds(String idList) {
        this.A03 = idList;
        if (idList == null) {
            return;
        }
        int i = 0;
        this.A00 = 0;
        while (true) {
            int indexOf = idList.indexOf(44, i);
            if (indexOf == -1) {
                A02(idList.substring(i));
                return;
            } else {
                A02(idList.substring(i, indexOf));
                i = indexOf + 1;
            }
        }
    }

    public void setReferenceTags(String tagList) {
        this.A06 = tagList;
        if (tagList == null) {
            return;
        }
        int i = 0;
        this.A00 = 0;
        while (true) {
            int indexOf = tagList.indexOf(44, i);
            if (indexOf == -1) {
                A03(tagList.substring(i));
                return;
            } else {
                A03(tagList.substring(i, indexOf));
                i = indexOf + 1;
            }
        }
    }

    public AnonymousClass191(Context context, AttributeSet attrs, int defStyleAttr) {
        super(context, attrs, defStyleAttr);
        this.A05 = new int[32];
        this.A04 = AnonymousClass000.A0j();
        this.A01 = context;
        A05(attrs);
    }

    private void A01(int id) {
        if (id != getId()) {
            int i = this.A00 + 1;
            int[] iArr = this.A05;
            int length = iArr.length;
            if (i > length) {
                iArr = Arrays.copyOf(iArr, length << 1);
                this.A05 = iArr;
            }
            int i2 = this.A00;
            iArr[i2] = id;
            this.A00 = i2 + 1;
        }
    }

    public final void A06(ConstraintLayout container) {
        int visibility = getVisibility();
        float elevation = getElevation();
        for (int i = 0; i < this.A00; i++) {
            View viewById = container.getViewById(this.A05[i]);
            if (viewById != null) {
                viewById.setVisibility(visibility);
                if (elevation > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                    viewById.setTranslationZ(viewById.getTranslationZ() + elevation);
                }
            }
        }
    }

    @Override // android.view.View
    public void onAttachedToWindow() {
        super.onAttachedToWindow();
        String str = this.A03;
        if (str != null) {
            setIds(str);
        }
        String str2 = this.A06;
        if (str2 != null) {
            setReferenceTags(str2);
        }
    }

    @Override // android.view.View
    public final void setTag(int key, Object tag) {
        super.setTag(key, tag);
        if (tag == null && this.A03 == null) {
            A01(key);
        }
    }

    public AnonymousClass191(Context context, AttributeSet attrs) {
        super(context, attrs);
        this.A05 = new int[32];
        this.A04 = AnonymousClass000.A0j();
        this.A01 = context;
        A05(attrs);
    }

    public AnonymousClass191(Context context) {
        super(context);
        this.A05 = new int[32];
        this.A04 = AnonymousClass000.A0j();
        this.A01 = context;
        A05(null);
    }
}
