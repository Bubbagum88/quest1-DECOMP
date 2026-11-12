package androidx.constraintlayout.widget;

import X.AbstractC10410d4;
import X.AbstractC48272Tc;
import X.AbstractC48602Uo;
import X.AbstractC51172cz;
import X.AbstractC51462dS;
import X.AbstractC51562dc;
import X.AbstractC51622di;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C48282Te;
import X.C51052cm;
import X.C51062co;
import X.C51072cp;
import X.C51082cq;
import X.C51092cr;
import X.C51112ct;
import X.C51192d1;
import X.C51202d2;
import X.C51302dC;
import X.C51312dD;
import X.C51342dG;
import X.EnumC51042cl;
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
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.errorreporting.field.ReportFieldString;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.io.IOException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import org.xmlpull.v1.XmlPullParserException;

/* loaded from: classes.dex */
public class ConstraintLayout extends ViewGroup {
    public static C51052cm A0F;
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public SparseArray<View> A06;
    public SparseArray<C51202d2> A07;
    public C51192d1 A08;
    public C51112ct A09;
    public C51072cp A0A;
    public C51062co A0B;
    public ArrayList<AbstractC48272Tc> A0C;
    public HashMap<String, Integer> A0D;
    public boolean A0E;

    public ConstraintLayout(Context context, AttributeSet attributeSet) throws XmlPullParserException, Resources.NotFoundException, IOException {
        super(context, attributeSet);
        this.A06 = new SparseArray<>();
        this.A0C = new ArrayList<>(4);
        this.A08 = new C51192d1();
        this.A04 = 0;
        this.A03 = 0;
        this.A02 = Integer.MAX_VALUE;
        this.A01 = Integer.MAX_VALUE;
        this.A0E = true;
        this.A05 = 257;
        this.A0B = null;
        this.A0A = null;
        this.A00 = -1;
        this.A0D = new HashMap<>();
        this.A07 = new SparseArray<>();
        this.A09 = new C51112ct(this, this);
        A03(attributeSet, 0, 0);
    }

    private void A03(AttributeSet attributeSet, int i, int i2) throws XmlPullParserException, Resources.NotFoundException, IOException {
        C51192d1 c51192d1 = this.A08;
        c51192d1.A0m = this;
        C51112ct c51112ct = this.A09;
        c51192d1.A08 = c51112ct;
        c51192d1.A0A.A03 = c51112ct;
        this.A06.put(getId(), this);
        this.A0B = null;
        if (attributeSet != null) {
            Context context = getContext();
            TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, AbstractC51172cz.A01, i, i2);
            int indexCount = typedArrayObtainStyledAttributes.getIndexCount();
            for (int i3 = 0; i3 < indexCount; i3++) {
                int index = typedArrayObtainStyledAttributes.getIndex(i3);
                if (index == 16) {
                    this.A04 = typedArrayObtainStyledAttributes.getDimensionPixelOffset(index, this.A04);
                } else if (index == 17) {
                    this.A03 = typedArrayObtainStyledAttributes.getDimensionPixelOffset(index, this.A03);
                } else if (index == 14) {
                    this.A02 = typedArrayObtainStyledAttributes.getDimensionPixelOffset(index, this.A02);
                } else if (index == 15) {
                    this.A01 = typedArrayObtainStyledAttributes.getDimensionPixelOffset(index, this.A01);
                } else if (index == 113) {
                    this.A05 = typedArrayObtainStyledAttributes.getInt(index, this.A05);
                } else if (index == 56) {
                    int resourceId = typedArrayObtainStyledAttributes.getResourceId(index, 0);
                    if (resourceId != 0) {
                        try {
                            this.A0A = new C51072cp(context, this, resourceId);
                        } catch (Resources.NotFoundException unused) {
                            this.A0A = null;
                        }
                    }
                } else if (index == 34) {
                    int resourceId2 = typedArrayObtainStyledAttributes.getResourceId(index, 0);
                    try {
                        C51062co c51062co = new C51062co();
                        this.A0B = c51062co;
                        XmlResourceParser xml = context.getResources().getXml(resourceId2);
                        try {
                            for (int eventType = xml.getEventType(); eventType != 1; eventType = xml.next()) {
                                if (eventType == 2) {
                                    String name = xml.getName();
                                    C51082cq c51082cqA03 = C51062co.A03(context, Xml.asAttributeSet(xml), false);
                                    if (name.equalsIgnoreCase("Guideline")) {
                                        c51082cqA03.A03.A14 = true;
                                    }
                                    c51062co.A00.put(Integer.valueOf(c51082cqA03.A00), c51082cqA03);
                                }
                            }
                        } catch (IOException | XmlPullParserException e) {
                            Log.e("ConstraintSet", AbstractC10410d4.A0C("Error parsing resource: ", resourceId2), e);
                        }
                    } catch (Resources.NotFoundException unused2) {
                        this.A0B = null;
                    }
                    this.A00 = resourceId2;
                }
            }
            typedArrayObtainStyledAttributes.recycle();
        }
        int i4 = this.A05;
        c51192d1.A01 = i4;
        C51312dD.A0H = (i4 & 512) == 512;
    }

    private final C51202d2 A04(View view) {
        if (view == this) {
            return this.A08;
        }
        if (view == null) {
            return null;
        }
        if (!(view.getLayoutParams() instanceof C51092cr)) {
            view.setLayoutParams(generateLayoutParams(view.getLayoutParams()));
            if (!(view.getLayoutParams() instanceof C51092cr)) {
                return null;
            }
        }
        return ((C51092cr) view.getLayoutParams()).A0x;
    }

    private int getPaddingWidth() {
        int iMax = Math.max(0, getPaddingLeft()) + Math.max(0, getPaddingRight());
        int iMax2 = Math.max(0, getPaddingStart()) + Math.max(0, getPaddingEnd());
        return iMax2 > 0 ? iMax2 : iMax;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.2cm] */
    public static C51052cm getSharedValues() {
        C51052cm c51052cm = A0F;
        if (c51052cm != null) {
            return c51052cm;
        }
        ?? r0 = new Object() { // from class: X.2cm
            public SparseIntArray A00 = new SparseIntArray();
            public HashMap A01 = AnonymousClass000.A0w();
        };
        A0F = r0;
        return r0;
    }

    private void setWidgetBaseline(C51202d2 c51202d2, C51092cr c51092cr, SparseArray<C51202d2> sparseArray, int i, EnumC51042cl enumC51042cl) {
        View view = this.A06.get(i);
        C51202d2 c51202d22 = sparseArray.get(i);
        if (c51202d22 == null || view == null || !(view.getLayoutParams() instanceof C51092cr)) {
            return;
        }
        c51092cr.A17 = true;
        EnumC51042cl enumC51042cl2 = EnumC51042cl.BASELINE;
        if (enumC51042cl == enumC51042cl2) {
            C51092cr c51092cr2 = (C51092cr) view.getLayoutParams();
            c51092cr2.A17 = true;
            c51092cr2.A0x.A0q = true;
        }
        C51342dG c51342dGA0C = c51202d2.A0C(enumC51042cl2);
        C51342dG c51342dGA0C2 = c51202d22.A0C(enumC51042cl);
        int i2 = c51092cr.A0B;
        int i3 = c51092cr.A0N;
        if (c51342dGA0C2 == null) {
            c51342dGA0C.A02();
        } else {
            c51342dGA0C.A04 = c51342dGA0C2;
            HashSet<C51342dG> hashSetA0x = c51342dGA0C2.A05;
            if (hashSetA0x == null) {
                hashSetA0x = AnonymousClass000.A0x();
                c51342dGA0C2.A05 = hashSetA0x;
            }
            hashSetA0x.add(c51342dGA0C);
            c51342dGA0C.A02 = i2;
            c51342dGA0C.A01 = i3;
        }
        c51202d2.A0q = true;
        c51202d2.A0C(EnumC51042cl.TOP).A02();
        c51202d2.A0C(EnumC51042cl.BOTTOM).A02();
    }

    @Override // android.view.ViewGroup
    public final boolean checkLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return layoutParams instanceof C51092cr;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void dispatchDraw(Canvas canvas) throws NumberFormatException {
        Object tag;
        int size;
        ArrayList<AbstractC48272Tc> arrayList = this.A0C;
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
                    String[] strArrSplit = ((String) tag).split(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                    if (strArrSplit.length == 4) {
                        int i3 = Integer.parseInt(strArrSplit[0]);
                        int i4 = Integer.parseInt(strArrSplit[1]);
                        int i5 = Integer.parseInt(strArrSplit[2]);
                        int i6 = (int) ((i3 / 1080.0f) * width);
                        int i7 = (int) ((i4 / 1920.0f) * height);
                        int i8 = (int) ((Integer.parseInt(strArrSplit[3]) / 1920.0f) * height);
                        Paint paint = new Paint();
                        paint.setColor(-65536);
                        float f = i6;
                        float f2 = i7;
                        float f3 = i6 + ((int) ((i5 / 1080.0f) * width));
                        canvas.drawLine(f, f2, f3, f2, paint);
                        float f4 = i7 + i8;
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

    @Override // android.view.View
    public final void forceLayout() {
        this.A0E = true;
        super.forceLayout();
    }

    @Override // android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateDefaultLayoutParams() {
        return new C51092cr();
    }

    @Override // android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateLayoutParams(AttributeSet attributeSet) {
        String str;
        Context context = getContext();
        C51092cr c51092cr = new C51092cr(context, attributeSet);
        c51092cr.A0U = -1;
        c51092cr.A0V = -1;
        c51092cr.A01 = -1.0f;
        c51092cr.A12 = true;
        c51092cr.A0X = -1;
        c51092cr.A0Y = -1;
        c51092cr.A0p = -1;
        c51092cr.A0q = -1;
        c51092cr.A0u = -1;
        c51092cr.A0t = -1;
        c51092cr.A0G = -1;
        c51092cr.A0F = -1;
        c51092cr.A0C = -1;
        c51092cr.A0E = -1;
        c51092cr.A0D = -1;
        c51092cr.A0H = -1;
        c51092cr.A0I = 0;
        c51092cr.A00 = 0.0f;
        c51092cr.A0r = -1;
        c51092cr.A0s = -1;
        c51092cr.A0M = -1;
        c51092cr.A0L = -1;
        c51092cr.A0Q = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        c51092cr.A0T = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        c51092cr.A0R = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        c51092cr.A0O = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        c51092cr.A0S = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        c51092cr.A0P = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        c51092cr.A0N = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        c51092cr.A0B = 0;
        c51092cr.A19 = true;
        c51092cr.A13 = true;
        c51092cr.A02 = 0.5f;
        c51092cr.A09 = 0.5f;
        c51092cr.A0z = null;
        c51092cr.A04 = 0.0f;
        c51092cr.A0Z = 1;
        c51092cr.A03 = -1.0f;
        c51092cr.A0A = -1.0f;
        c51092cr.A0W = 0;
        c51092cr.A0v = 0;
        c51092cr.A0j = 0;
        c51092cr.A0i = 0;
        c51092cr.A0n = 0;
        c51092cr.A0m = 0;
        c51092cr.A0l = 0;
        c51092cr.A0k = 0;
        c51092cr.A08 = 1.0f;
        c51092cr.A07 = 1.0f;
        c51092cr.A0J = -1;
        c51092cr.A0K = -1;
        c51092cr.A0o = -1;
        c51092cr.A11 = false;
        c51092cr.A10 = false;
        c51092cr.A0y = null;
        c51092cr.A0w = 0;
        c51092cr.A14 = true;
        c51092cr.A18 = true;
        c51092cr.A17 = false;
        c51092cr.A15 = false;
        c51092cr.A16 = false;
        c51092cr.A0e = -1;
        c51092cr.A0f = -1;
        c51092cr.A0g = -1;
        c51092cr.A0h = -1;
        c51092cr.A0a = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        c51092cr.A0b = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        c51092cr.A06 = 0.5f;
        c51092cr.A0x = new C51202d2();
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, AbstractC51172cz.A01);
        int indexCount = typedArrayObtainStyledAttributes.getIndexCount();
        for (int i = 0; i < indexCount; i++) {
            int index = typedArrayObtainStyledAttributes.getIndex(i);
            int i2 = AbstractC51562dc.A00.get(index);
            switch (i2) {
                case 1:
                    c51092cr.A0o = typedArrayObtainStyledAttributes.getInt(index, c51092cr.A0o);
                    continue;
                case 2:
                    int resourceId = typedArrayObtainStyledAttributes.getResourceId(index, c51092cr.A0H);
                    c51092cr.A0H = resourceId;
                    if (resourceId == -1) {
                        c51092cr.A0H = typedArrayObtainStyledAttributes.getInt(index, -1);
                    } else {
                        continue;
                    }
                case 3:
                    c51092cr.A0I = typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51092cr.A0I);
                    continue;
                case 4:
                    float f = typedArrayObtainStyledAttributes.getFloat(index, c51092cr.A00) % 360.0f;
                    c51092cr.A00 = f;
                    if (f < 0.0f) {
                        c51092cr.A00 = (360.0f - f) % 360.0f;
                    } else {
                        continue;
                    }
                case 5:
                    c51092cr.A0U = typedArrayObtainStyledAttributes.getDimensionPixelOffset(index, c51092cr.A0U);
                    continue;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    c51092cr.A0V = typedArrayObtainStyledAttributes.getDimensionPixelOffset(index, c51092cr.A0V);
                    continue;
                case 7:
                    c51092cr.A01 = typedArrayObtainStyledAttributes.getFloat(index, c51092cr.A01);
                    continue;
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                    int resourceId2 = typedArrayObtainStyledAttributes.getResourceId(index, c51092cr.A0X);
                    c51092cr.A0X = resourceId2;
                    if (resourceId2 == -1) {
                        c51092cr.A0X = typedArrayObtainStyledAttributes.getInt(index, -1);
                    } else {
                        continue;
                    }
                case 9:
                    int resourceId3 = typedArrayObtainStyledAttributes.getResourceId(index, c51092cr.A0Y);
                    c51092cr.A0Y = resourceId3;
                    if (resourceId3 == -1) {
                        c51092cr.A0Y = typedArrayObtainStyledAttributes.getInt(index, -1);
                    } else {
                        continue;
                    }
                case 10:
                    int resourceId4 = typedArrayObtainStyledAttributes.getResourceId(index, c51092cr.A0p);
                    c51092cr.A0p = resourceId4;
                    if (resourceId4 == -1) {
                        c51092cr.A0p = typedArrayObtainStyledAttributes.getInt(index, -1);
                    } else {
                        continue;
                    }
                case 11:
                    int resourceId5 = typedArrayObtainStyledAttributes.getResourceId(index, c51092cr.A0q);
                    c51092cr.A0q = resourceId5;
                    if (resourceId5 == -1) {
                        c51092cr.A0q = typedArrayObtainStyledAttributes.getInt(index, -1);
                    } else {
                        continue;
                    }
                case 12:
                    int resourceId6 = typedArrayObtainStyledAttributes.getResourceId(index, c51092cr.A0u);
                    c51092cr.A0u = resourceId6;
                    if (resourceId6 == -1) {
                        c51092cr.A0u = typedArrayObtainStyledAttributes.getInt(index, -1);
                    } else {
                        continue;
                    }
                case 13:
                    int resourceId7 = typedArrayObtainStyledAttributes.getResourceId(index, c51092cr.A0t);
                    c51092cr.A0t = resourceId7;
                    if (resourceId7 == -1) {
                        c51092cr.A0t = typedArrayObtainStyledAttributes.getInt(index, -1);
                    } else {
                        continue;
                    }
                case 14:
                    int resourceId8 = typedArrayObtainStyledAttributes.getResourceId(index, c51092cr.A0G);
                    c51092cr.A0G = resourceId8;
                    if (resourceId8 == -1) {
                        c51092cr.A0G = typedArrayObtainStyledAttributes.getInt(index, -1);
                    } else {
                        continue;
                    }
                case 15:
                    int resourceId9 = typedArrayObtainStyledAttributes.getResourceId(index, c51092cr.A0F);
                    c51092cr.A0F = resourceId9;
                    if (resourceId9 == -1) {
                        c51092cr.A0F = typedArrayObtainStyledAttributes.getInt(index, -1);
                    } else {
                        continue;
                    }
                case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                    int resourceId10 = typedArrayObtainStyledAttributes.getResourceId(index, c51092cr.A0C);
                    c51092cr.A0C = resourceId10;
                    if (resourceId10 == -1) {
                        c51092cr.A0C = typedArrayObtainStyledAttributes.getInt(index, -1);
                    } else {
                        continue;
                    }
                case 17:
                    int resourceId11 = typedArrayObtainStyledAttributes.getResourceId(index, c51092cr.A0r);
                    c51092cr.A0r = resourceId11;
                    if (resourceId11 == -1) {
                        c51092cr.A0r = typedArrayObtainStyledAttributes.getInt(index, -1);
                    } else {
                        continue;
                    }
                case 18:
                    int resourceId12 = typedArrayObtainStyledAttributes.getResourceId(index, c51092cr.A0s);
                    c51092cr.A0s = resourceId12;
                    if (resourceId12 == -1) {
                        c51092cr.A0s = typedArrayObtainStyledAttributes.getInt(index, -1);
                    } else {
                        continue;
                    }
                case 19:
                    int resourceId13 = typedArrayObtainStyledAttributes.getResourceId(index, c51092cr.A0M);
                    c51092cr.A0M = resourceId13;
                    if (resourceId13 == -1) {
                        c51092cr.A0M = typedArrayObtainStyledAttributes.getInt(index, -1);
                    } else {
                        continue;
                    }
                case 20:
                    int resourceId14 = typedArrayObtainStyledAttributes.getResourceId(index, c51092cr.A0L);
                    c51092cr.A0L = resourceId14;
                    if (resourceId14 == -1) {
                        c51092cr.A0L = typedArrayObtainStyledAttributes.getInt(index, -1);
                    } else {
                        continue;
                    }
                case 21:
                    c51092cr.A0Q = typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51092cr.A0Q);
                    continue;
                case 22:
                    c51092cr.A0T = typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51092cr.A0T);
                    continue;
                case 23:
                    c51092cr.A0R = typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51092cr.A0R);
                    continue;
                case 24:
                    c51092cr.A0O = typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51092cr.A0O);
                    continue;
                case 25:
                    c51092cr.A0S = typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51092cr.A0S);
                    continue;
                case 26:
                    c51092cr.A0P = typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51092cr.A0P);
                    continue;
                case 27:
                    c51092cr.A11 = typedArrayObtainStyledAttributes.getBoolean(index, c51092cr.A11);
                    continue;
                case 28:
                    c51092cr.A10 = typedArrayObtainStyledAttributes.getBoolean(index, c51092cr.A10);
                    continue;
                case 29:
                    c51092cr.A02 = typedArrayObtainStyledAttributes.getFloat(index, c51092cr.A02);
                    continue;
                case 30:
                    c51092cr.A09 = typedArrayObtainStyledAttributes.getFloat(index, c51092cr.A09);
                    continue;
                case InbandTelemetryBweEstimate.PRIME /* 31 */:
                    int i3 = typedArrayObtainStyledAttributes.getInt(index, 0);
                    c51092cr.A0j = i3;
                    if (i3 == 1) {
                        str = "layout_constraintWidth_default=\"wrap\" is deprecated.\nUse layout_width=\"WRAP_CONTENT\" and layout_constrainedWidth=\"true\" instead.";
                        break;
                    }
                case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                    int i4 = typedArrayObtainStyledAttributes.getInt(index, 0);
                    c51092cr.A0i = i4;
                    if (i4 == 1) {
                        str = "layout_constraintHeight_default=\"wrap\" is deprecated.\nUse layout_height=\"WRAP_CONTENT\" and layout_constrainedHeight=\"true\" instead.";
                        break;
                    }
                case 33:
                    try {
                        c51092cr.A0n = typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51092cr.A0n);
                        continue;
                    } catch (Exception unused) {
                        if (typedArrayObtainStyledAttributes.getInt(index, c51092cr.A0n) == -2) {
                            c51092cr.A0n = -2;
                        }
                    }
                case 34:
                    try {
                        c51092cr.A0l = typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51092cr.A0l);
                        continue;
                    } catch (Exception unused2) {
                        if (typedArrayObtainStyledAttributes.getInt(index, c51092cr.A0l) == -2) {
                            c51092cr.A0l = -2;
                        }
                    }
                case 35:
                    c51092cr.A08 = Math.max(0.0f, typedArrayObtainStyledAttributes.getFloat(index, c51092cr.A08));
                    c51092cr.A0j = 2;
                    continue;
                case 36:
                    try {
                        c51092cr.A0m = typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51092cr.A0m);
                        continue;
                    } catch (Exception unused3) {
                        if (typedArrayObtainStyledAttributes.getInt(index, c51092cr.A0m) == -2) {
                            c51092cr.A0m = -2;
                        }
                    }
                case 37:
                    try {
                        c51092cr.A0k = typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51092cr.A0k);
                        continue;
                    } catch (Exception unused4) {
                        if (typedArrayObtainStyledAttributes.getInt(index, c51092cr.A0k) == -2) {
                            c51092cr.A0k = -2;
                        }
                    }
                case 38:
                    c51092cr.A07 = Math.max(0.0f, typedArrayObtainStyledAttributes.getFloat(index, c51092cr.A07));
                    c51092cr.A0i = 2;
                    continue;
                default:
                    switch (i2) {
                        case 44:
                            C51062co.A05(c51092cr, typedArrayObtainStyledAttributes.getString(index));
                            break;
                        case 45:
                            c51092cr.A03 = typedArrayObtainStyledAttributes.getFloat(index, c51092cr.A03);
                            break;
                        case 46:
                            c51092cr.A0A = typedArrayObtainStyledAttributes.getFloat(index, c51092cr.A0A);
                            break;
                        case 47:
                            c51092cr.A0W = typedArrayObtainStyledAttributes.getInt(index, 0);
                            break;
                        case ReportFieldString.DEFAULT_STRING_FIELD_LENGTH /* 48 */:
                            c51092cr.A0v = typedArrayObtainStyledAttributes.getInt(index, 0);
                            break;
                        case 49:
                            c51092cr.A0J = typedArrayObtainStyledAttributes.getDimensionPixelOffset(index, c51092cr.A0J);
                            break;
                        case 50:
                            c51092cr.A0K = typedArrayObtainStyledAttributes.getDimensionPixelOffset(index, c51092cr.A0K);
                            break;
                        case 51:
                            c51092cr.A0y = typedArrayObtainStyledAttributes.getString(index);
                            break;
                        case 52:
                            int resourceId15 = typedArrayObtainStyledAttributes.getResourceId(index, c51092cr.A0E);
                            c51092cr.A0E = resourceId15;
                            if (resourceId15 == -1) {
                                c51092cr.A0E = typedArrayObtainStyledAttributes.getInt(index, -1);
                                break;
                            } else {
                                break;
                            }
                        case 53:
                            int resourceId16 = typedArrayObtainStyledAttributes.getResourceId(index, c51092cr.A0D);
                            c51092cr.A0D = resourceId16;
                            if (resourceId16 == -1) {
                                c51092cr.A0D = typedArrayObtainStyledAttributes.getInt(index, -1);
                                break;
                            } else {
                                break;
                            }
                        case 54:
                            c51092cr.A0B = typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51092cr.A0B);
                            break;
                        case 55:
                            c51092cr.A0N = typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51092cr.A0N);
                            break;
                        default:
                            switch (i2) {
                                case StringTreeSet.FLAG_PAYLOAD_UNIT /* 64 */:
                                    C51062co.A04(typedArrayObtainStyledAttributes, c51092cr, index, 0);
                                    c51092cr.A19 = true;
                                    break;
                                case 65:
                                    C51062co.A04(typedArrayObtainStyledAttributes, c51092cr, index, 1);
                                    c51092cr.A13 = true;
                                    break;
                                case 66:
                                    c51092cr.A0w = typedArrayObtainStyledAttributes.getInt(index, c51092cr.A0w);
                                    break;
                                case 67:
                                    c51092cr.A12 = typedArrayObtainStyledAttributes.getBoolean(index, c51092cr.A12);
                                    break;
                                default:
                                    continue;
                            }
                    }
            }
            Log.e("ConstraintLayout", str);
        }
        typedArrayObtainStyledAttributes.recycle();
        c51092cr.A00();
        return c51092cr;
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

    public int getOptimizationLevel() {
        return this.A08.A01;
    }

    public String getSceneString() {
        int id;
        StringBuilder sbA0l = AnonymousClass000.A0l();
        C51192d1 c51192d1 = this.A08;
        String resourceEntryName = c51192d1.A0o;
        if (resourceEntryName == null) {
            int id2 = getId();
            resourceEntryName = id2 != -1 ? getContext().getResources().getResourceEntryName(id2) : "parent";
            c51192d1.A0o = resourceEntryName;
        }
        if (c51192d1.A0n == null) {
            c51192d1.A0n = resourceEntryName;
        }
        Iterator<C51202d2> it = ((AbstractC51462dS) c51192d1).A00.iterator();
        while (it.hasNext()) {
            C51202d2 next = it.next();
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
        c51192d1.A0P(sbA0l);
        return sbA0l.toString();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        int childCount = getChildCount();
        boolean zIsInEditMode = isInEditMode();
        int i5 = 0;
        for (int i6 = 0; i6 < childCount; i6++) {
            View childAt = getChildAt(i6);
            C51092cr c51092cr = (C51092cr) childAt.getLayoutParams();
            C51202d2 c51202d2 = c51092cr.A0x;
            if (childAt.getVisibility() != 8 || c51092cr.A15 || c51092cr.A16 || zIsInEditMode) {
                int iA0A = c51202d2.A0A();
                int iA0B = c51202d2.A0B();
                childAt.layout(iA0A, iA0B, c51202d2.A09() + iA0A, c51202d2.A08() + iA0B);
            }
        }
        ArrayList<AbstractC48272Tc> arrayList = this.A0C;
        int size = arrayList.size();
        if (size > 0) {
            do {
                arrayList.get(i5);
                i5++;
            } while (i5 < size);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:134:0x0370  */
    /* JADX WARN: Removed duplicated region for block: B:184:0x0483 A[PHI: r0
  0x0483: PHI (r0v235 android.view.View) = (r0v234 android.view.View), (r0v245 android.view.View) binds: [B:179:0x045c, B:183:0x0481] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:213:0x0522  */
    /* JADX WARN: Removed duplicated region for block: B:216:0x0527  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0071  */
    /* JADX WARN: Removed duplicated region for block: B:298:0x069d  */
    /* JADX WARN: Removed duplicated region for block: B:304:0x06b4  */
    /* JADX WARN: Removed duplicated region for block: B:310:0x06d1  */
    /* JADX WARN: Removed duplicated region for block: B:316:0x06ee  */
    /* JADX WARN: Removed duplicated region for block: B:320:0x06fd  */
    /* JADX WARN: Removed duplicated region for block: B:323:0x0705  */
    /* JADX WARN: Removed duplicated region for block: B:324:0x0709  */
    /* JADX WARN: Removed duplicated region for block: B:330:0x0717  */
    /* JADX WARN: Removed duplicated region for block: B:335:0x072e  */
    /* JADX WARN: Removed duplicated region for block: B:340:0x0745  */
    /* JADX WARN: Removed duplicated region for block: B:361:0x079d  */
    /* JADX WARN: Removed duplicated region for block: B:388:0x080c  */
    /* JADX WARN: Removed duplicated region for block: B:397:0x088a  */
    /* JADX WARN: Removed duplicated region for block: B:401:0x0897  */
    /* JADX WARN: Removed duplicated region for block: B:408:0x08ae  */
    /* JADX WARN: Removed duplicated region for block: B:411:0x08db  */
    /* JADX WARN: Removed duplicated region for block: B:414:0x08e3  */
    /* JADX WARN: Removed duplicated region for block: B:417:0x0909  */
    /* JADX WARN: Removed duplicated region for block: B:421:0x0912  */
    /* JADX WARN: Removed duplicated region for block: B:424:0x0919  */
    /* JADX WARN: Removed duplicated region for block: B:434:0x0941  */
    /* JADX WARN: Removed duplicated region for block: B:442:0x0952  */
    /* JADX WARN: Removed duplicated region for block: B:444:0x0955  */
    /* JADX WARN: Removed duplicated region for block: B:447:0x095c  */
    /* JADX WARN: Removed duplicated region for block: B:475:0x09cf  */
    /* JADX WARN: Removed duplicated region for block: B:480:0x09d8 A[PHI: r17
  0x09d8: PHI (r17v3 java.lang.Integer) = (r17v2 java.lang.Integer), (r17v12 java.lang.Integer) binds: [B:476:0x09d1, B:479:0x09d6] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:482:0x09e3  */
    /* JADX WARN: Removed duplicated region for block: B:487:0x09ec A[PHI: r18
  0x09ec: PHI (r18v2 java.lang.Integer) = (r18v1 java.lang.Integer), (r18v6 java.lang.Integer) binds: [B:483:0x09e5, B:486:0x09ea] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:576:0x0bdc  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x00eb  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00ec  */
    /* JADX WARN: Removed duplicated region for block: B:617:0x0c4f  */
    /* JADX WARN: Removed duplicated region for block: B:621:0x0c58 A[PHI: r14
  0x0c58: PHI (r14v11 boolean) = (r14v10 boolean), (r14v14 boolean), (r14v14 boolean), (r14v15 boolean) binds: [B:614:0x0c49, B:616:0x0c4d, B:619:0x0c55, B:620:0x0c57] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:626:0x0c64 A[PHI: r14
  0x0c64: PHI (r14v12 boolean) = (r14v11 boolean), (r14v13 boolean) binds: [B:622:0x0c5a, B:624:0x0c61] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:628:0x0c67  */
    /* JADX WARN: Removed duplicated region for block: B:706:0x0ddd  */
    /* JADX WARN: Removed duplicated region for block: B:713:0x0e1f  */
    /* JADX WARN: Removed duplicated region for block: B:715:0x0e22  */
    /* JADX WARN: Removed duplicated region for block: B:745:0x0375 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:820:0x0c1b A[SYNTHETIC] */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onMeasure(int r32, int r33) throws java.lang.IllegalAccessException, android.content.res.Resources.NotFoundException, java.lang.NoSuchMethodException, java.lang.SecurityException, java.lang.IllegalArgumentException, java.lang.reflect.InvocationTargetException {
        /*
            Method dump skipped, instructions count: 3644
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.constraintlayout.widget.ConstraintLayout.onMeasure(int, int):void");
    }

    @Override // android.view.ViewGroup
    public final void onViewAdded(View view) {
        super.onViewAdded(view);
        C51202d2 c51202d2A04 = A04(view);
        if ((view instanceof C48282Te) && !(c51202d2A04 instanceof C51302dC)) {
            C51092cr c51092cr = (C51092cr) view.getLayoutParams();
            C51302dC c51302dC = new C51302dC();
            c51092cr.A0x = c51302dC;
            c51092cr.A15 = true;
            c51302dC.A0Z(c51092cr.A0o);
        }
        if (view instanceof AbstractC48272Tc) {
            AbstractC48272Tc abstractC48272Tc = (AbstractC48272Tc) view;
            abstractC48272Tc.A04();
            ((C51092cr) view.getLayoutParams()).A16 = true;
            ArrayList<AbstractC48272Tc> arrayList = this.A0C;
            if (!arrayList.contains(abstractC48272Tc)) {
                arrayList.add(abstractC48272Tc);
            }
        }
        this.A06.put(view.getId(), view);
        this.A0E = true;
    }

    @Override // android.view.ViewGroup
    public final void onViewRemoved(View view) {
        super.onViewRemoved(view);
        this.A06.remove(view.getId());
        C51202d2 c51202d2A04 = A04(view);
        ((AbstractC51462dS) this.A08).A00.remove(c51202d2A04);
        c51202d2A04.A0D();
        this.A0C.remove(view);
        this.A0E = true;
    }

    @Override // android.view.View, android.view.ViewParent
    public final void requestLayout() {
        this.A0E = true;
        super.requestLayout();
    }

    public void setConstraintSet(C51062co c51062co) {
        this.A0B = c51062co;
    }

    @Override // android.view.View
    public void setId(int i) {
        SparseArray<View> sparseArray = this.A06;
        sparseArray.remove(getId());
        super.setId(i);
        sparseArray.put(getId(), this);
    }

    public void setMaxHeight(int i) {
        if (i != this.A01) {
            this.A01 = i;
            requestLayout();
        }
    }

    public void setMaxWidth(int i) {
        if (i != this.A02) {
            this.A02 = i;
            requestLayout();
        }
    }

    public void setMinHeight(int i) {
        if (i != this.A03) {
            this.A03 = i;
            requestLayout();
        }
    }

    public void setMinWidth(int i) {
        if (i != this.A04) {
            this.A04 = i;
            requestLayout();
        }
    }

    public void setOnConstraintsChanged(AbstractC51622di abstractC51622di) {
        C51072cp c51072cp = this.A0A;
        if (c51072cp != null) {
            c51072cp.A02 = abstractC51622di;
        }
    }

    public void setOptimizationLevel(int i) {
        this.A05 = i;
        this.A08.A01 = i;
        C51312dD.A0H = AnonymousClass002.A1O(i & 512, 512);
    }

    @Override // android.view.ViewGroup
    public final boolean shouldDelayChildPressedState() {
        return false;
    }

    public ConstraintLayout(Context context, AttributeSet attributeSet, int i) throws XmlPullParserException, Resources.NotFoundException, IOException {
        super(context, attributeSet, i);
        boolean zA01 = C51192d1.A01(this);
        this.A0B = null;
        this.A0A = null;
        this.A00 = -1;
        this.A0D = AnonymousClass000.A0w();
        this.A07 = AnonymousClass000.A0K();
        this.A09 = new C51112ct(this, this);
        A03(attributeSet, i, zA01 ? 1 : 0);
    }

    @Override // android.view.ViewGroup
    public final ViewGroup.LayoutParams generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        C51092cr c51092cr = new C51092cr(layoutParams);
        c51092cr.A0U = -1;
        c51092cr.A0V = -1;
        c51092cr.A01 = -1.0f;
        c51092cr.A12 = true;
        c51092cr.A0X = -1;
        c51092cr.A0Y = -1;
        c51092cr.A0p = -1;
        c51092cr.A0q = -1;
        c51092cr.A0u = -1;
        c51092cr.A0t = -1;
        c51092cr.A0G = -1;
        c51092cr.A0F = -1;
        c51092cr.A0C = -1;
        c51092cr.A0E = -1;
        c51092cr.A0D = -1;
        c51092cr.A0H = -1;
        c51092cr.A0I = 0;
        c51092cr.A00 = 0.0f;
        c51092cr.A0r = -1;
        c51092cr.A0s = -1;
        c51092cr.A0M = -1;
        c51092cr.A0L = -1;
        c51092cr.A0Q = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        c51092cr.A0T = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        c51092cr.A0R = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        c51092cr.A0O = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        c51092cr.A0S = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        c51092cr.A0P = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        c51092cr.A0N = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        c51092cr.A0B = 0;
        c51092cr.A19 = true;
        c51092cr.A13 = true;
        c51092cr.A02 = 0.5f;
        c51092cr.A09 = 0.5f;
        c51092cr.A0z = null;
        c51092cr.A04 = 0.0f;
        c51092cr.A0Z = 1;
        c51092cr.A03 = -1.0f;
        c51092cr.A0A = -1.0f;
        c51092cr.A0W = 0;
        c51092cr.A0v = 0;
        c51092cr.A0j = 0;
        c51092cr.A0i = 0;
        c51092cr.A0n = 0;
        c51092cr.A0m = 0;
        c51092cr.A0l = 0;
        c51092cr.A0k = 0;
        c51092cr.A08 = 1.0f;
        c51092cr.A07 = 1.0f;
        c51092cr.A0J = -1;
        c51092cr.A0K = -1;
        c51092cr.A0o = -1;
        c51092cr.A11 = false;
        c51092cr.A10 = false;
        c51092cr.A0y = null;
        c51092cr.A0w = 0;
        c51092cr.A14 = true;
        c51092cr.A18 = true;
        c51092cr.A17 = false;
        c51092cr.A15 = false;
        c51092cr.A16 = false;
        c51092cr.A0e = -1;
        c51092cr.A0f = -1;
        c51092cr.A0g = -1;
        c51092cr.A0h = -1;
        c51092cr.A0a = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        c51092cr.A0b = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        c51092cr.A06 = 0.5f;
        c51092cr.A0x = new C51202d2();
        if (layoutParams instanceof ViewGroup.MarginLayoutParams) {
            ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) layoutParams;
            ((ViewGroup.MarginLayoutParams) c51092cr).leftMargin = marginLayoutParams.leftMargin;
            ((ViewGroup.MarginLayoutParams) c51092cr).rightMargin = marginLayoutParams.rightMargin;
            ((ViewGroup.MarginLayoutParams) c51092cr).topMargin = marginLayoutParams.topMargin;
            ((ViewGroup.MarginLayoutParams) c51092cr).bottomMargin = marginLayoutParams.bottomMargin;
            c51092cr.setMarginStart(marginLayoutParams.getMarginStart());
            c51092cr.setMarginEnd(marginLayoutParams.getMarginEnd());
        }
        if (layoutParams instanceof C51092cr) {
            C51092cr c51092cr2 = (C51092cr) layoutParams;
            c51092cr.A0U = c51092cr2.A0U;
            c51092cr.A0V = c51092cr2.A0V;
            c51092cr.A01 = c51092cr2.A01;
            c51092cr.A12 = c51092cr2.A12;
            c51092cr.A0X = c51092cr2.A0X;
            c51092cr.A0Y = c51092cr2.A0Y;
            c51092cr.A0p = c51092cr2.A0p;
            c51092cr.A0q = c51092cr2.A0q;
            c51092cr.A0u = c51092cr2.A0u;
            c51092cr.A0t = c51092cr2.A0t;
            c51092cr.A0G = c51092cr2.A0G;
            c51092cr.A0F = c51092cr2.A0F;
            c51092cr.A0C = c51092cr2.A0C;
            c51092cr.A0E = c51092cr2.A0E;
            c51092cr.A0D = c51092cr2.A0D;
            c51092cr.A0H = c51092cr2.A0H;
            c51092cr.A0I = c51092cr2.A0I;
            c51092cr.A00 = c51092cr2.A00;
            c51092cr.A0r = c51092cr2.A0r;
            c51092cr.A0s = c51092cr2.A0s;
            c51092cr.A0M = c51092cr2.A0M;
            c51092cr.A0L = c51092cr2.A0L;
            c51092cr.A0Q = c51092cr2.A0Q;
            c51092cr.A0T = c51092cr2.A0T;
            c51092cr.A0R = c51092cr2.A0R;
            c51092cr.A0O = c51092cr2.A0O;
            c51092cr.A0S = c51092cr2.A0S;
            c51092cr.A0P = c51092cr2.A0P;
            c51092cr.A0N = c51092cr2.A0N;
            c51092cr.A0B = c51092cr2.A0B;
            c51092cr.A02 = c51092cr2.A02;
            c51092cr.A09 = c51092cr2.A09;
            c51092cr.A0z = c51092cr2.A0z;
            c51092cr.A04 = c51092cr2.A04;
            c51092cr.A0Z = c51092cr2.A0Z;
            c51092cr.A03 = c51092cr2.A03;
            c51092cr.A0A = c51092cr2.A0A;
            c51092cr.A0W = c51092cr2.A0W;
            c51092cr.A0v = c51092cr2.A0v;
            c51092cr.A11 = c51092cr2.A11;
            c51092cr.A10 = c51092cr2.A10;
            c51092cr.A0j = c51092cr2.A0j;
            c51092cr.A0i = c51092cr2.A0i;
            c51092cr.A0n = c51092cr2.A0n;
            c51092cr.A0l = c51092cr2.A0l;
            c51092cr.A0m = c51092cr2.A0m;
            c51092cr.A0k = c51092cr2.A0k;
            c51092cr.A08 = c51092cr2.A08;
            c51092cr.A07 = c51092cr2.A07;
            c51092cr.A0J = c51092cr2.A0J;
            c51092cr.A0K = c51092cr2.A0K;
            c51092cr.A0o = c51092cr2.A0o;
            c51092cr.A14 = c51092cr2.A14;
            c51092cr.A18 = c51092cr2.A18;
            c51092cr.A17 = c51092cr2.A17;
            c51092cr.A15 = c51092cr2.A15;
            c51092cr.A0e = c51092cr2.A0e;
            c51092cr.A0f = c51092cr2.A0f;
            c51092cr.A0g = c51092cr2.A0g;
            c51092cr.A0h = c51092cr2.A0h;
            c51092cr.A0a = c51092cr2.A0a;
            c51092cr.A0b = c51092cr2.A0b;
            c51092cr.A06 = c51092cr2.A06;
            c51092cr.A0y = c51092cr2.A0y;
            c51092cr.A0w = c51092cr2.A0w;
            c51092cr.A0x = c51092cr2.A0x;
            c51092cr.A19 = c51092cr2.A19;
            c51092cr.A13 = c51092cr2.A13;
        }
        return c51092cr;
    }

    public ConstraintLayout(Context context, AttributeSet attributeSet, int i, int i2) throws XmlPullParserException, Resources.NotFoundException, IOException {
        super(context, attributeSet, i, i2);
        this.A06 = new SparseArray<>();
        this.A0C = new ArrayList<>(4);
        this.A08 = new C51192d1();
        this.A04 = 0;
        this.A03 = 0;
        this.A02 = Integer.MAX_VALUE;
        this.A01 = Integer.MAX_VALUE;
        this.A0E = true;
        this.A05 = 257;
        this.A0B = null;
        this.A0A = null;
        this.A00 = -1;
        this.A0D = new HashMap<>();
        this.A07 = new SparseArray<>();
        this.A09 = new C51112ct(this, this);
        A03(attributeSet, i, i2);
    }

    public ConstraintLayout(Context context) throws XmlPullParserException, Resources.NotFoundException, IOException {
        super(context);
        boolean zA01 = C51192d1.A01(this);
        this.A0B = null;
        this.A0A = null;
        this.A00 = -1;
        this.A0D = AnonymousClass000.A0w();
        this.A07 = AnonymousClass000.A0K();
        this.A09 = new C51112ct(this, this);
        A03(null, zA01 ? 1 : 0, zA01 ? 1 : 0);
    }
}
