package kotlin;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.util.Log;
import android.view.ViewGroup;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.qplclient.Utils;

/* renamed from: X.4hn, reason: invalid class name */
/* loaded from: classes3.dex */
public class C4hn extends ViewGroup.MarginLayoutParams {
    public float A00;
    public int A01;
    public int A02;
    public float A03;
    public float A04;
    public float A05;
    public float A06;
    public float A07;
    public float A08;
    public float A09;
    public float A0A;
    public float A0B;
    public int A0C;
    public int A0D;
    public int A0E;
    public int A0F;
    public int A0G;
    public int A0H;
    public int A0I;
    public int A0J;
    public int A0K;
    public int A0L;
    public int A0M;
    public int A0N;
    public int A0O;
    public int A0P;
    public int A0Q;
    public int A0R;
    public int A0S;
    public int A0T;
    public int A0U;
    public int A0V;
    public int A0W;
    public int A0X;
    public int A0Y;
    public int A0Z;
    public int A0a;
    public int A0b;
    public int A0c;
    public int A0d;
    public int A0e;
    public int A0f;
    public int A0g;
    public int A0h;
    public int A0i;
    public int A0j;
    public int A0k;
    public int A0l;
    public int A0m;
    public int A0n;
    public int A0o;
    public int A0p;
    public int A0q;
    public int A0r;
    public int A0s;
    public int A0t;
    public int A0u;
    public C4hi A0v;
    public String A0w;
    public String A0x;
    public boolean A0y;
    public boolean A0z;
    public boolean A10;
    public boolean A11;
    public boolean A12;
    public boolean A13;
    public boolean A14;
    public boolean A15;
    public boolean A16;

    public static void A00(C4hn c4hn) {
        c4hn.A0p = -1;
        c4hn.A0q = -1;
        c4hn.A0N = -1;
        c4hn.A0M = -1;
        c4hn.A0R = Integer.MIN_VALUE;
        c4hn.A0U = Integer.MIN_VALUE;
        c4hn.A0S = Integer.MIN_VALUE;
        c4hn.A0P = Integer.MIN_VALUE;
        c4hn.A0T = Integer.MIN_VALUE;
        c4hn.A0Q = Integer.MIN_VALUE;
        c4hn.A0O = Integer.MIN_VALUE;
        c4hn.A0C = 0;
        c4hn.A05 = 0.5f;
        c4hn.A0A = 0.5f;
        c4hn.A0x = null;
        c4hn.A06 = -1.0f;
        c4hn.A0B = -1.0f;
        c4hn.A0X = 0;
        c4hn.A0t = 0;
        c4hn.A0b = 0;
        c4hn.A0a = 0;
        c4hn.A0f = 0;
        c4hn.A0e = 0;
        c4hn.A0d = 0;
        c4hn.A0c = 0;
        c4hn.A08 = 1.0f;
        c4hn.A07 = 1.0f;
        c4hn.A0K = -1;
        c4hn.A0L = -1;
        c4hn.A0g = -1;
        c4hn.A0z = false;
        c4hn.A0y = false;
        c4hn.A0w = null;
        c4hn.A0u = 0;
        c4hn.A11 = true;
        c4hn.A16 = true;
        c4hn.A15 = false;
        c4hn.A12 = false;
        c4hn.A13 = false;
        c4hn.A14 = false;
        c4hn.A0j = -1;
        c4hn.A0k = -1;
        c4hn.A0l = -1;
        c4hn.A0m = -1;
        c4hn.A0h = Integer.MIN_VALUE;
        c4hn.A0i = Integer.MIN_VALUE;
        c4hn.A09 = 0.5f;
        c4hn.A0v = new C4hi();
    }

    public static boolean A01(C4hn c4hn) {
        c4hn.A10 = true;
        c4hn.A0Y = -1;
        c4hn.A0Z = -1;
        c4hn.A0n = -1;
        c4hn.A0o = -1;
        c4hn.A0s = -1;
        c4hn.A0r = -1;
        c4hn.A0H = -1;
        c4hn.A0G = -1;
        c4hn.A0D = -1;
        c4hn.A0F = -1;
        c4hn.A0E = -1;
        c4hn.A0I = -1;
        c4hn.A0J = 0;
        return false;
    }

    public final void A02() {
        this.A12 = false;
        this.A11 = true;
        this.A16 = true;
        int i = this.width;
        if (i == -2 && this.A0z) {
            this.A11 = false;
            if (this.A0b == 0) {
                this.A0b = 1;
            }
        }
        int i2 = this.height;
        if (i2 == -2 && this.A0y) {
            this.A16 = false;
            if (this.A0a == 0) {
                this.A0a = 1;
            }
        }
        if (i == 0 || i == -1) {
            this.A11 = false;
            if (i == 0 && this.A0b == 1) {
                this.width = -2;
                this.A0z = true;
            }
        }
        if (i2 == 0 || i2 == -1) {
            this.A16 = false;
            if (i2 == 0 && this.A0a == 1) {
                this.height = -2;
                this.A0y = true;
            }
        }
        if (this.A04 == -1.0f && this.A0V == -1 && this.A0W == -1) {
            return;
        }
        this.A12 = true;
        this.A11 = true;
        this.A16 = true;
        C4hi c4hi = this.A0v;
        if (!(c4hi instanceof C4hd)) {
            c4hi = new C4hd();
            this.A0v = c4hi;
        }
        ((C4hd) c4hi).A0c(this.A0g);
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x004c  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0053  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0059  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x005f  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0075  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x00b1  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x0098  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x00a3  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0045  */
    @Override // android.view.ViewGroup.MarginLayoutParams, android.view.ViewGroup.LayoutParams
    @android.annotation.TargetApi(17)
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void resolveLayoutDirection(int r15) {
        /*
            Method dump skipped, instructions count: 236
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4hn.resolveLayoutDirection(int):void");
    }

    public C4hn(ViewGroup.LayoutParams source) {
        super(source);
        this.A0V = -1;
        this.A0W = -1;
        this.A04 = -1.0f;
        A01(this);
        this.A03 = Utils.MEMORY_PRESSURE_0;
        A00(this);
    }

    public C4hn(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        String str;
        this.A0V = -1;
        this.A0W = -1;
        this.A04 = -1.0f;
        boolean A01 = A01(this);
        this.A03 = Utils.MEMORY_PRESSURE_0;
        A00(this);
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C4XT.A01);
        int indexCount = obtainStyledAttributes.getIndexCount();
        for (int i = 0; i < indexCount; i++) {
            int index = obtainStyledAttributes.getIndex(i);
            int i2 = C17524Zm.A00.get(index);
            switch (i2) {
                case 1:
                    this.A0g = obtainStyledAttributes.getInt(index, this.A0g);
                    continue;
                case 2:
                    int resourceId = obtainStyledAttributes.getResourceId(index, this.A0I);
                    this.A0I = resourceId;
                    if (resourceId == -1) {
                        this.A0I = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case 3:
                    this.A0J = obtainStyledAttributes.getDimensionPixelSize(index, this.A0J);
                    continue;
                case 4:
                    float f = obtainStyledAttributes.getFloat(index, this.A03) % 360.0f;
                    this.A03 = f;
                    if (f < Utils.MEMORY_PRESSURE_0) {
                        this.A03 = (360.0f - f) % 360.0f;
                        break;
                    } else {
                        continue;
                    }
                case 5:
                    this.A0V = obtainStyledAttributes.getDimensionPixelOffset(index, this.A0V);
                    continue;
                case 6:
                    this.A0W = obtainStyledAttributes.getDimensionPixelOffset(index, this.A0W);
                    continue;
                case 7:
                    this.A04 = obtainStyledAttributes.getFloat(index, this.A04);
                    continue;
                case 8:
                    int resourceId2 = obtainStyledAttributes.getResourceId(index, this.A0Y);
                    this.A0Y = resourceId2;
                    if (resourceId2 == -1) {
                        this.A0Y = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case 9:
                    int resourceId3 = obtainStyledAttributes.getResourceId(index, this.A0Z);
                    this.A0Z = resourceId3;
                    if (resourceId3 == -1) {
                        this.A0Z = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case 10:
                    int resourceId4 = obtainStyledAttributes.getResourceId(index, this.A0n);
                    this.A0n = resourceId4;
                    if (resourceId4 == -1) {
                        this.A0n = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case 11:
                    int resourceId5 = obtainStyledAttributes.getResourceId(index, this.A0o);
                    this.A0o = resourceId5;
                    if (resourceId5 == -1) {
                        this.A0o = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case 12:
                    int resourceId6 = obtainStyledAttributes.getResourceId(index, this.A0s);
                    this.A0s = resourceId6;
                    if (resourceId6 == -1) {
                        this.A0s = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case 13:
                    int resourceId7 = obtainStyledAttributes.getResourceId(index, this.A0r);
                    this.A0r = resourceId7;
                    if (resourceId7 == -1) {
                        this.A0r = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case 14:
                    int resourceId8 = obtainStyledAttributes.getResourceId(index, this.A0H);
                    this.A0H = resourceId8;
                    if (resourceId8 == -1) {
                        this.A0H = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case 15:
                    int resourceId9 = obtainStyledAttributes.getResourceId(index, this.A0G);
                    this.A0G = resourceId9;
                    if (resourceId9 == -1) {
                        this.A0G = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case 16:
                    int resourceId10 = obtainStyledAttributes.getResourceId(index, this.A0D);
                    this.A0D = resourceId10;
                    if (resourceId10 == -1) {
                        this.A0D = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case 17:
                    int resourceId11 = obtainStyledAttributes.getResourceId(index, this.A0p);
                    this.A0p = resourceId11;
                    if (resourceId11 == -1) {
                        this.A0p = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case 18:
                    int resourceId12 = obtainStyledAttributes.getResourceId(index, this.A0q);
                    this.A0q = resourceId12;
                    if (resourceId12 == -1) {
                        this.A0q = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case 19:
                    int resourceId13 = obtainStyledAttributes.getResourceId(index, this.A0N);
                    this.A0N = resourceId13;
                    if (resourceId13 == -1) {
                        this.A0N = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case 20:
                    int resourceId14 = obtainStyledAttributes.getResourceId(index, this.A0M);
                    this.A0M = resourceId14;
                    if (resourceId14 == -1) {
                        this.A0M = obtainStyledAttributes.getInt(index, -1);
                        break;
                    } else {
                        continue;
                    }
                case 21:
                    this.A0R = obtainStyledAttributes.getDimensionPixelSize(index, this.A0R);
                    continue;
                case 22:
                    this.A0U = obtainStyledAttributes.getDimensionPixelSize(index, this.A0U);
                    continue;
                case 23:
                    this.A0S = obtainStyledAttributes.getDimensionPixelSize(index, this.A0S);
                    continue;
                case 24:
                    this.A0P = obtainStyledAttributes.getDimensionPixelSize(index, this.A0P);
                    continue;
                case 25:
                    this.A0T = obtainStyledAttributes.getDimensionPixelSize(index, this.A0T);
                    continue;
                case 26:
                    this.A0Q = obtainStyledAttributes.getDimensionPixelSize(index, this.A0Q);
                    continue;
                case 27:
                    this.A0z = obtainStyledAttributes.getBoolean(index, this.A0z);
                    continue;
                case 28:
                    this.A0y = obtainStyledAttributes.getBoolean(index, this.A0y);
                    continue;
                case 29:
                    this.A05 = obtainStyledAttributes.getFloat(index, this.A05);
                    continue;
                case 30:
                    this.A0A = obtainStyledAttributes.getFloat(index, this.A0A);
                    continue;
                case 31:
                    int i3 = obtainStyledAttributes.getInt(index, A01 ? 1 : 0);
                    this.A0b = i3;
                    if (i3 == 1) {
                        str = "layout_constraintWidth_default=\"wrap\" is deprecated.\nUse layout_width=\"WRAP_CONTENT\" and layout_constrainedWidth=\"true\" instead.";
                        break;
                    } else {
                        break;
                    }
                case 32:
                    int i4 = obtainStyledAttributes.getInt(index, A01 ? 1 : 0);
                    this.A0a = i4;
                    if (i4 == 1) {
                        str = "layout_constraintHeight_default=\"wrap\" is deprecated.\nUse layout_height=\"WRAP_CONTENT\" and layout_constrainedHeight=\"true\" instead.";
                        break;
                    } else {
                        break;
                    }
                case 33:
                    try {
                        this.A0f = obtainStyledAttributes.getDimensionPixelSize(index, this.A0f);
                        continue;
                    } catch (Exception unused) {
                        if (obtainStyledAttributes.getInt(index, this.A0f) == -2) {
                            this.A0f = -2;
                            break;
                        } else {
                            break;
                        }
                    }
                case 34:
                    try {
                        this.A0d = obtainStyledAttributes.getDimensionPixelSize(index, this.A0d);
                        continue;
                    } catch (Exception unused2) {
                        if (obtainStyledAttributes.getInt(index, this.A0d) == -2) {
                            this.A0d = -2;
                            break;
                        } else {
                            break;
                        }
                    }
                case 35:
                    this.A08 = Math.max(Utils.MEMORY_PRESSURE_0, obtainStyledAttributes.getFloat(index, this.A08));
                    this.A0b = 2;
                    continue;
                case 36:
                    try {
                        this.A0e = obtainStyledAttributes.getDimensionPixelSize(index, this.A0e);
                        continue;
                    } catch (Exception unused3) {
                        if (obtainStyledAttributes.getInt(index, this.A0e) == -2) {
                            this.A0e = -2;
                            break;
                        } else {
                            break;
                        }
                    }
                case 37:
                    try {
                        this.A0c = obtainStyledAttributes.getDimensionPixelSize(index, this.A0c);
                        continue;
                    } catch (Exception unused4) {
                        if (obtainStyledAttributes.getInt(index, this.A0c) == -2) {
                            this.A0c = -2;
                            break;
                        } else {
                            break;
                        }
                    }
                case 38:
                    this.A07 = Math.max(Utils.MEMORY_PRESSURE_0, obtainStyledAttributes.getFloat(index, this.A07));
                    this.A0a = 2;
                    continue;
                default:
                    switch (i2) {
                        case 44:
                            C4hp.A07(this, obtainStyledAttributes.getString(index));
                            break;
                        case 45:
                            this.A06 = obtainStyledAttributes.getFloat(index, this.A06);
                            break;
                        case 46:
                            this.A0B = obtainStyledAttributes.getFloat(index, this.A0B);
                            break;
                        case 47:
                            this.A0X = obtainStyledAttributes.getInt(index, A01 ? 1 : 0);
                            break;
                        case 48:
                            this.A0t = obtainStyledAttributes.getInt(index, A01 ? 1 : 0);
                            break;
                        case 49:
                            this.A0K = obtainStyledAttributes.getDimensionPixelOffset(index, this.A0K);
                            break;
                        case 50:
                            this.A0L = obtainStyledAttributes.getDimensionPixelOffset(index, this.A0L);
                            break;
                        case 51:
                            this.A0w = obtainStyledAttributes.getString(index);
                            break;
                        case 52:
                            int resourceId15 = obtainStyledAttributes.getResourceId(index, this.A0F);
                            this.A0F = resourceId15;
                            if (resourceId15 == -1) {
                                this.A0F = obtainStyledAttributes.getInt(index, -1);
                                break;
                            } else {
                                break;
                            }
                        case 53:
                            int resourceId16 = obtainStyledAttributes.getResourceId(index, this.A0E);
                            this.A0E = resourceId16;
                            if (resourceId16 == -1) {
                                this.A0E = obtainStyledAttributes.getInt(index, -1);
                                break;
                            } else {
                                break;
                            }
                        case 54:
                            this.A0C = obtainStyledAttributes.getDimensionPixelSize(index, this.A0C);
                            break;
                        case 55:
                            this.A0O = obtainStyledAttributes.getDimensionPixelSize(index, this.A0O);
                            break;
                        default:
                            switch (i2) {
                                case 64:
                                    C4hp.A06(obtainStyledAttributes, this, index, A01 ? 1 : 0);
                                    break;
                                case 65:
                                    C4hp.A06(obtainStyledAttributes, this, index, 1);
                                    break;
                                case 66:
                                    this.A0u = obtainStyledAttributes.getInt(index, this.A0u);
                                    break;
                                case 67:
                                    this.A10 = obtainStyledAttributes.getBoolean(index, this.A10);
                                    break;
                                default:
                                    continue;
                            }
                    }
            }
            Log.e(ConstraintLayout.TAG, str);
        }
        obtainStyledAttributes.recycle();
        A02();
    }

    public C4hn(int width, int height) {
        super(width, height);
        this.A0V = -1;
        this.A0W = -1;
        this.A04 = -1.0f;
        A01(this);
        this.A03 = Utils.MEMORY_PRESSURE_0;
        A00(this);
    }
}
