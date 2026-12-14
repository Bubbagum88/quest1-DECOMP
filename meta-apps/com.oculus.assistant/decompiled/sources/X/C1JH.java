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
import androidx.recyclerview.widget.RecyclerView;
import java.util.Arrays;
import java.util.HashMap;

/* renamed from: X.1JH, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1JH extends View {
    public int A00;
    public Context A01;
    public InterfaceC15231Jd A02;
    public String A03;
    public HashMap A04;
    public int[] A05;
    public String A06;

    public static int A00(C1JH c1jh, ConstraintLayout constraintLayout, String str) {
        Resources resources;
        if (str != null && (resources = c1jh.A01.getResources()) != null) {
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

    /* JADX WARN: Code restructure failed: missing block: B:24:0x004d, code lost:
    
        if (r2 != 0) goto L39;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0053, code lost:
    
        if (r2 == 0) goto L42;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x0058, code lost:
    
        if (r4 != null) goto L26;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A02(java.lang.String r8) {
        /*
            r7 = this;
            if (r8 == 0) goto L93
            int r0 = r8.length()
            if (r0 == 0) goto L93
            android.content.Context r6 = r7.A01
            if (r6 == 0) goto L93
            java.lang.String r3 = r8.trim()
            android.view.ViewParent r0 = r7.getParent()
            boolean r0 = r0 instanceof androidx.constraintlayout.widget.ConstraintLayout
            if (r0 == 0) goto L1b
            r7.getParent()
        L1b:
            android.view.ViewParent r0 = r7.getParent()
            boolean r0 = r0 instanceof androidx.constraintlayout.widget.ConstraintLayout
            r5 = 0
            if (r0 == 0) goto L5b
            android.view.ViewParent r4 = r7.getParent()
            androidx.constraintlayout.widget.ConstraintLayout r4 = (androidx.constraintlayout.widget.ConstraintLayout) r4
        L2a:
            boolean r0 = r7.isInEditMode()
            r2 = 0
            if (r0 == 0) goto L58
            if (r4 == 0) goto L5d
            if (r3 == 0) goto L56
            java.util.HashMap r0 = r4.A0D
            if (r0 == 0) goto L56
            boolean r0 = r0.containsKey(r3)
            if (r0 == 0) goto L56
            java.util.HashMap r0 = r4.A0D
            java.lang.Object r1 = r0.get(r3)
        L45:
            boolean r0 = r1 instanceof java.lang.Integer
            if (r0 == 0) goto L4f
            int r2 = X.C0SA.A05(r1)
            if (r2 != 0) goto L87
        L4f:
            int r2 = A00(r7, r4, r3)
            if (r2 != 0) goto L87
            goto L5d
        L56:
            r1 = 0
            goto L45
        L58:
            if (r4 == 0) goto L5d
            goto L4f
        L5b:
            r4 = r5
            goto L2a
        L5d:
            java.lang.Class<X.1JM> r0 = X.C1JM.class
            java.lang.reflect.Field r0 = r0.getField(r3)     // Catch: java.lang.Exception -> L67
            int r2 = r0.getInt(r5)     // Catch: java.lang.Exception -> L67
        L67:
            if (r2 != 0) goto L87
            android.content.res.Resources r2 = r6.getResources()
            java.lang.String r1 = r6.getPackageName()
            java.lang.String r0 = "id"
            int r2 = r2.getIdentifier(r3, r0, r1)
            if (r2 != 0) goto L87
            java.lang.String r1 = "Could not find id of \""
            java.lang.String r0 = "\""
            java.lang.String r1 = X.AnonymousClass002.A07(r1, r3, r0)
            java.lang.String r0 = "ConstraintHelper"
            android.util.Log.w(r0, r1)
            return
        L87:
            java.util.HashMap r1 = r7.A04
            java.lang.Integer r0 = java.lang.Integer.valueOf(r2)
            r1.put(r0, r3)
            r7.A01(r2)
        L93:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1JH.A02(java.lang.String):void");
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
            if ((layoutParams instanceof C1JR) && trim.equals(((C1JR) layoutParams).A0w)) {
                if (childAt.getId() == -1) {
                    Log.w("ConstraintHelper", AnonymousClass002.A07("to use ConstraintTag view ", C0S9.A0f(childAt), " must have an ID"));
                } else {
                    A01(childAt.getId());
                }
            }
        }
    }

    public final void A04() {
        if (this.A02 != null) {
            ViewGroup.LayoutParams layoutParams = getLayoutParams();
            if (layoutParams instanceof C1JR) {
                ((C1JR) layoutParams).A0v = (C15281Jm) this.A02;
            }
        }
    }

    public void A05(AttributeSet attrs) {
        if (attrs != null) {
            TypedArray obtainStyledAttributes = getContext().obtainStyledAttributes(attrs, C1JL.A01);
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

    public C1JH(Context context, AttributeSet attrs, int defStyleAttr) {
        super(context, attrs, defStyleAttr);
        this.A05 = new int[32];
        this.A04 = AnonymousClass000.A0T();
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
            View view = (View) container.A06.get(this.A05[i]);
            if (view != null) {
                view.setVisibility(visibility);
                if (elevation > RecyclerView.DECELERATION_RATE) {
                    view.setTranslationZ(view.getTranslationZ() + elevation);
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

    public C1JH(Context context, AttributeSet attrs) {
        super(context, attrs);
        this.A05 = new int[32];
        this.A04 = AnonymousClass000.A0T();
        this.A01 = context;
        A05(attrs);
    }

    public C1JH(Context context) {
        super(context);
        this.A05 = new int[32];
        this.A04 = AnonymousClass000.A0T();
        this.A01 = context;
        A05(null);
    }
}
