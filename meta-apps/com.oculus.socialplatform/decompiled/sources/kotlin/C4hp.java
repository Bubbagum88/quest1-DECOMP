package kotlin;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.ColorDrawable;
import android.util.AttributeSet;
import android.util.Log;
import android.util.SparseIntArray;
import android.util.TypedValue;
import android.view.View;
import androidx.constraintlayout.widget.Barrier;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.qplclient.Utils;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.lang.reflect.InvocationTargetException;
import java.util.Arrays;
import java.util.HashMap;

/* renamed from: X.4hp, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4hp {
    public static final int[] A04 = {0, 4, 8};
    public static SparseIntArray A02 = new SparseIntArray();
    public static SparseIntArray A03 = new SparseIntArray();
    public HashMap<String, C14342xX> A01 = AnonymousClass001.A0p();
    public HashMap<Integer, C17804hr> A00 = AnonymousClass001.A0p();

    static {
        A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A02, 82, 25), 83, 26), 85, 29), 86, 30), 92, 36), 91, 35), 63, 4), 62, 3), 58, 1), 60, 91), 59, 92), 101, 6), 102, 7), 70, 17), 71, 18), 72, 19), 54, 99), 0, 27), 87, 32), 88, 33), 69, 10), 68, 9), 106, 13), 109, 16), 107, 14), 104, 11), 108, 15), 105, 12), 95, 40), 80, 39), 79, 41), 94, 42), 78, 20), 93, 37), 67, 5), 81, 87), 90, 87), 84, 87), 61, 87), 57, 87), 5, 24), 7, 28), 23, 31), 24, 8), 6, 34), 8, 2), 3, 23), 4, 21), 96, 95), 73, 96), 2, 22), 13, 43), 26, 44), 21, 45), 22, 46), 20, 60), 18, 47), 19, 48), 14, 49), 15, 50), 16, 51), 17, 52), 25, 53), 97, 54), 74, 55), 98, 56), 75, 57), 99, 58), 76, 59), 64, 61), 66, 62), 65, 63), 28, 64), 121, 65), 35, 66), 122, 67), 113, 79), 1, 38), 112, 68), 100, 69), 77, 70), 111, 97), 32, 71), 30, 72), 31, 73), 33, 74), 29, 75), 114, 76), 89, 77), 123, 78), 56, 80), 55, 81), 116, 82), 120, 83), 119, 84), 118, 85), 117, 86), 85, 6), 85, 7), 0, 27), 89, 13), 92, 16), 90, 14), 87, 11), 91, 15), 88, 12), 78, 40), 71, 39), 70, 41), 77, 42), 69, 20), 76, 37), 60, 5), 72, 87), 75, 87), 73, 87), 57, 87), 56, 87), 5, 24), 7, 28), 23, 31), 24, 8), 6, 34), 8, 2), 3, 23), 4, 21), 79, 95), 64, 96), 2, 22), 13, 43), 26, 44), 21, 45), 22, 46), 20, 60), 18, 47), 19, 48), 14, 49), 15, 50), 16, 51), 17, 52), 25, 53), 80, 54), 65, 55), 81, 56), 66, 57), 82, 58), 67, 59), 59, 62), 58, 63), 28, 64), 105, 65), 34, 66), 106, 67), 96, 79), 1, 38), 97, 98), 95, 68), 83, 69), 68, 70), 32, 71), 30, 72), 31, 73), 33, 74), 29, 75), 98, 76), 74, 77), 107, 78), 55, 80), 54, 81), 100, 82), 104, 83), 103, 84), 102, 85), 101, 86).append(94, 97);
    }

    public static String A05(int side) {
        switch (side) {
            case 3:
                return "top";
            case 4:
                return "bottom";
            case 5:
                return "baseline";
            case 6:
                return "start";
            default:
                return "end";
        }
    }

    public static C17804hr A04(C4hp c4hp, int i) {
        HashMap<Integer, C17804hr> hashMap = c4hp.A00;
        Integer valueOf = Integer.valueOf(i);
        if (!hashMap.containsKey(valueOf)) {
            hashMap.put(valueOf, new C17804hr());
        }
        return hashMap.get(valueOf);
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x0043, code lost:
    
        if (r1.length() > 0) goto L21;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A07(kotlin.C4hn r5, java.lang.String r6) {
        /*
            if (r6 == 0) goto L4c
            int r4 = r6.length()
            r0 = 44
            int r3 = r6.indexOf(r0)
            r2 = 0
            r1 = 1
            if (r3 <= 0) goto L19
            int r0 = r4 + (-1)
            if (r3 >= r0) goto L19
            r6.substring(r2, r3)
            int r2 = r3 + 1
        L19:
            r0 = 58
            int r0 = r6.indexOf(r0)
            if (r0 < 0) goto L3b
            int r4 = r4 - r1
            if (r0 >= r4) goto L3b
            java.lang.String r2 = r6.substring(r2, r0)
            int r0 = r0 + 1
            java.lang.String r1 = r6.substring(r0)
            int r0 = r2.length()
            if (r0 <= 0) goto L4c
            int r0 = r1.length()
            if (r0 <= 0) goto L4c
            goto L46
        L3b:
            java.lang.String r1 = r6.substring(r2)
            int r0 = r1.length()
            if (r0 <= 0) goto L4c
            goto L49
        L46:
            java.lang.Float.parseFloat(r2)     // Catch: java.lang.NumberFormatException -> L4c
        L49:
            java.lang.Float.parseFloat(r1)     // Catch: java.lang.NumberFormatException -> L4c
        L4c:
            r5.A0x = r6
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4hp.A07(X.4hn, java.lang.String):void");
    }

    public static int[] A08(View view, String referenceIdString) {
        int i;
        Object designInformation;
        String[] split = referenceIdString.split(",");
        Context context = view.getContext();
        int length = split.length;
        int[] iArr = new int[length];
        int i2 = 0;
        int i3 = 0;
        while (i2 < length) {
            String trim = split[i2].trim();
            try {
                i = C4XY.class.getField(trim).getInt(null);
            } catch (Exception unused) {
                i = 0;
            }
            if (i == 0) {
                i = context.getResources().getIdentifier(trim, "id", context.getPackageName());
            }
            if (i == 0 && view.isInEditMode() && (view.getParent() instanceof ConstraintLayout) && (designInformation = ((ConstraintLayout) view.getParent()).getDesignInformation(0, trim)) != null && (designInformation instanceof Integer)) {
                i = ((Integer) designInformation).intValue();
            }
            iArr[i3] = i;
            i2++;
            i3++;
        }
        return i3 != length ? Arrays.copyOf(iArr, i3) : iArr;
    }

    public final void A09(int startID, int startSide, int endID, int endSide) {
        C17814hs c17814hs;
        C17814hs c17814hs2;
        HashMap<Integer, C17804hr> hashMap = this.A00;
        Integer valueOf = Integer.valueOf(startID);
        if (!hashMap.containsKey(valueOf)) {
            hashMap.put(valueOf, new C17804hr());
        }
        C17804hr c17804hr = hashMap.get(valueOf);
        if (c17804hr != null) {
            switch (startSide) {
                case 3:
                    if (endSide != 3) {
                        if (endSide == 4) {
                            c17814hs2 = c17804hr.A03;
                            c17814hs2.A0q = endID;
                            c17814hs2.A0r = -1;
                        }
                        throw AnonymousClass001.A0M(C03K.A0C("right to ", A05(endSide), " undefined"));
                    }
                    c17814hs2 = c17804hr.A03;
                    c17814hs2.A0r = endID;
                    c17814hs2.A0q = -1;
                    c17814hs2.A09 = -1;
                    c17814hs2.A0B = -1;
                    c17814hs2.A0A = -1;
                    return;
                case 4:
                    if (endSide != 4) {
                        if (endSide == 3) {
                            c17814hs2 = c17804hr.A03;
                            c17814hs2.A0E = endID;
                            c17814hs2.A0D = -1;
                        }
                        throw AnonymousClass001.A0M(C03K.A0C("right to ", A05(endSide), " undefined"));
                    }
                    c17814hs2 = c17804hr.A03;
                    c17814hs2.A0D = endID;
                    c17814hs2.A0E = -1;
                    c17814hs2.A09 = -1;
                    c17814hs2.A0B = -1;
                    c17814hs2.A0A = -1;
                    return;
                case 5:
                    if (endSide == 5) {
                        c17814hs = c17804hr.A03;
                        c17814hs.A09 = endID;
                    } else {
                        if (endSide != 3) {
                            if (endSide == 4) {
                                c17814hs = c17804hr.A03;
                                c17814hs.A0A = endID;
                            }
                            throw AnonymousClass001.A0M(C03K.A0C("right to ", A05(endSide), " undefined"));
                        }
                        c17814hs = c17804hr.A03;
                        c17814hs.A0B = endID;
                    }
                    c17814hs.A0D = -1;
                    c17814hs.A0E = -1;
                    c17814hs.A0r = -1;
                    c17814hs.A0q = -1;
                    return;
                case 6:
                    if (endSide == 6) {
                        C17814hs c17814hs3 = c17804hr.A03;
                        c17814hs3.A0o = endID;
                        c17814hs3.A0n = -1;
                        return;
                    } else {
                        if (endSide == 7) {
                            C17814hs c17814hs4 = c17804hr.A03;
                            c17814hs4.A0n = endID;
                            c17814hs4.A0o = -1;
                            return;
                        }
                        throw AnonymousClass001.A0M(C03K.A0C("right to ", A05(endSide), " undefined"));
                    }
                default:
                    if (endSide == 7) {
                        C17814hs c17814hs5 = c17804hr.A03;
                        c17814hs5.A0K = endID;
                        c17814hs5.A0L = -1;
                        return;
                    } else {
                        if (endSide == 6) {
                            C17814hs c17814hs6 = c17804hr.A03;
                            c17814hs6.A0L = endID;
                            c17814hs6.A0K = -1;
                            return;
                        }
                        throw AnonymousClass001.A0M(C03K.A0C("right to ", A05(endSide), " undefined"));
                    }
            }
        }
    }

    public final void A0C(ConstraintLayout constraintLayout) {
        int childCount = constraintLayout.getChildCount();
        HashMap<Integer, C17804hr> hashMap = this.A00;
        hashMap.clear();
        for (int i = 0; i < childCount; i++) {
            View childAt = constraintLayout.getChildAt(i);
            C4hn c4hn = (C4hn) childAt.getLayoutParams();
            int id = childAt.getId();
            if (id == -1) {
                throw new RuntimeException("All children of ConstraintLayout must have ids to use ConstraintSet");
            }
            if (!hashMap.containsKey(Integer.valueOf(id))) {
                hashMap.put(Integer.valueOf(id), new C17804hr());
            }
            C17804hr c17804hr = hashMap.get(Integer.valueOf(id));
            if (c17804hr != null) {
                HashMap<String, C14342xX> hashMap2 = this.A01;
                HashMap<String, C14342xX> A0p = AnonymousClass001.A0p();
                Class<?> cls = childAt.getClass();
                for (String str : hashMap2.keySet()) {
                    C14342xX c14342xX = hashMap2.get(str);
                    try {
                        A0p.put(str, str.equals("BackgroundColor") ? new C14342xX(c14342xX, Integer.valueOf(((ColorDrawable) childAt.getBackground()).getColor())) : new C14342xX(c14342xX, cls.getMethod(C03K.A05("getMap", str), new Class[0]).invoke(childAt, new Object[0])));
                    } catch (IllegalAccessException e) {
                        e.printStackTrace();
                    } catch (NoSuchMethodException e2) {
                        e2.printStackTrace();
                    } catch (InvocationTargetException e3) {
                        e3.printStackTrace();
                    }
                }
                c17804hr.A02 = A0p;
                c17804hr.A00 = id;
                C17814hs c17814hs = c17804hr.A03;
                c17814hs.A0a = c4hn.A0Y;
                c17814hs.A0b = c4hn.A0Z;
                c17814hs.A0k = c4hn.A0n;
                c17814hs.A0l = c4hn.A0o;
                c17814hs.A0r = c4hn.A0s;
                c17814hs.A0q = c4hn.A0r;
                c17814hs.A0E = c4hn.A0H;
                c17814hs.A0D = c4hn.A0G;
                c17814hs.A09 = c4hn.A0D;
                c17814hs.A0B = c4hn.A0F;
                c17814hs.A0A = c4hn.A0E;
                c17814hs.A0n = c4hn.A0p;
                c17814hs.A0o = c4hn.A0q;
                c17814hs.A0L = c4hn.A0N;
                c17814hs.A0K = c4hn.A0M;
                c17814hs.A03 = c4hn.A05;
                c17814hs.A05 = c4hn.A0A;
                c17814hs.A0w = c4hn.A0x;
                c17814hs.A0F = c4hn.A0I;
                c17814hs.A0G = c4hn.A0J;
                c17814hs.A00 = c4hn.A03;
                c17814hs.A0H = c4hn.A0K;
                c17814hs.A0I = c4hn.A0L;
                c17814hs.A0i = c4hn.A0g;
                c17814hs.A01 = c4hn.A04;
                c17814hs.A0T = c4hn.A0V;
                c17814hs.A0U = c4hn.A0W;
                c17814hs.A0g = c4hn.width;
                c17814hs.A0e = c4hn.height;
                c17814hs.A0Z = c4hn.leftMargin;
                c17814hs.A0j = c4hn.rightMargin;
                c17814hs.A0p = c4hn.topMargin;
                c17814hs.A0C = c4hn.bottomMargin;
                c17814hs.A08 = c4hn.A0C;
                c17814hs.A06 = c4hn.A0B;
                c17814hs.A04 = c4hn.A06;
                c17814hs.A0s = c4hn.A0t;
                c17814hs.A0Y = c4hn.A0X;
                c17814hs.A10 = c4hn.A0z;
                c17814hs.A0z = c4hn.A0y;
                c17814hs.A0t = c4hn.A0b;
                c17814hs.A0V = c4hn.A0a;
                c17814hs.A0u = c4hn.A0d;
                c17814hs.A0W = c4hn.A0c;
                c17814hs.A0v = c4hn.A0f;
                c17814hs.A0X = c4hn.A0e;
                c17814hs.A07 = c4hn.A08;
                c17814hs.A02 = c4hn.A07;
                c17814hs.A0x = c4hn.A0w;
                c17814hs.A0S = c4hn.A0U;
                c17814hs.A0N = c4hn.A0P;
                c17814hs.A0P = c4hn.A0R;
                c17814hs.A0Q = c4hn.A0S;
                c17814hs.A0R = c4hn.A0T;
                c17814hs.A0O = c4hn.A0Q;
                c17814hs.A0M = c4hn.A0O;
                c17814hs.A0h = c4hn.A0u;
                c17814hs.A0J = c4hn.getMarginEnd();
                c17814hs.A0m = c4hn.getMarginStart();
                C4iD c4iD = c17804hr.A05;
                c4iD.A03 = childAt.getVisibility();
                c4iD.A00 = childAt.getAlpha();
                C4i3 c4i3 = c17804hr.A06;
                c4i3.A01 = childAt.getRotation();
                c4i3.A02 = childAt.getRotationX();
                c4i3.A03 = childAt.getRotationY();
                c4i3.A04 = childAt.getScaleX();
                c4i3.A05 = childAt.getScaleY();
                float pivotX = childAt.getPivotX();
                float pivotY = childAt.getPivotY();
                if (pivotX != 0.0d || pivotY != 0.0d) {
                    c4i3.A06 = pivotX;
                    c4i3.A07 = pivotY;
                }
                c4i3.A08 = childAt.getTranslationX();
                c4i3.A09 = childAt.getTranslationY();
                c4i3.A0A = childAt.getTranslationZ();
                if (c4i3.A0C) {
                    c4i3.A00 = childAt.getElevation();
                }
                if (childAt instanceof Barrier) {
                    Barrier barrier = (Barrier) childAt;
                    C17814hs c17814hs2 = c17804hr.A03;
                    c17814hs2.A13 = barrier.A01.A02;
                    c17814hs2.A15 = barrier.getReferencedIds();
                    c17814hs2.A0c = barrier.A00;
                    c17814hs2.A0d = barrier.A01.A01;
                }
            }
        }
    }

    public static int A00(TypedArray a, int index, int def) {
        int resourceId = a.getResourceId(index, def);
        return resourceId == -1 ? a.getInt(index, -1) : resourceId;
    }

    public static SparseIntArray A01(SparseIntArray sparseIntArray, int i, int i2) {
        sparseIntArray.append(i, i2);
        return A02;
    }

    public static SparseIntArray A02(SparseIntArray sparseIntArray, int i, int i2) {
        sparseIntArray.append(i, i2);
        return A03;
    }

    public static void A06(TypedArray data, Object a, int attr, int orientation) {
        int i;
        int i2;
        int i3;
        int i4 = data.peekValue(attr).type;
        if (i4 != 3) {
            int i5 = -2;
            boolean z = false;
            if (i4 != 5) {
                int i6 = data.getInt(attr, 0);
                if (i6 != -4) {
                    i5 = (i6 == -3 || !(i6 == -2 || i6 == -1)) ? 0 : i6;
                } else {
                    z = true;
                }
            } else {
                i5 = data.getDimensionPixelSize(attr, 0);
            }
            if (a instanceof C4hn) {
                C4hn c4hn = (C4hn) a;
                if (orientation == 0) {
                    c4hn.width = i5;
                    c4hn.A0z = z;
                    return;
                } else {
                    c4hn.height = i5;
                    c4hn.A0y = z;
                    return;
                }
            }
            if (a instanceof C17814hs) {
                C17814hs c17814hs = (C17814hs) a;
                if (orientation == 0) {
                    c17814hs.A0g = i5;
                    c17814hs.A10 = z;
                    return;
                } else {
                    c17814hs.A0e = i5;
                    c17814hs.A0z = z;
                    return;
                }
            }
            if (a instanceof C4h8) {
                C4h8 c4h8 = (C4h8) a;
                if (orientation == 0) {
                    c4h8.A01(23, i5);
                    i3 = 80;
                } else {
                    c4h8.A01(21, i5);
                    i3 = 81;
                }
                c4h8.A03(i3, z);
                return;
            }
            return;
        }
        String string = data.getString(attr);
        if (string != null) {
            int indexOf = string.indexOf(61);
            int length = string.length();
            if (indexOf <= 0 || indexOf >= length - 1) {
                return;
            }
            String substring = string.substring(0, indexOf);
            String substring2 = string.substring(indexOf + 1);
            if (substring2.length() > 0) {
                String trim = substring.trim();
                String trim2 = substring2.trim();
                if ("ratio".equalsIgnoreCase(trim)) {
                    if (a instanceof C4hn) {
                        C4hn c4hn2 = (C4hn) a;
                        if (orientation == 0) {
                            c4hn2.width = 0;
                        } else {
                            c4hn2.height = 0;
                        }
                        A07(c4hn2, trim2);
                        return;
                    }
                    if (a instanceof C17814hs) {
                        ((C17814hs) a).A0w = trim2;
                        return;
                    } else {
                        if (a instanceof C4h8) {
                            ((C4h8) a).A02(5, trim2);
                            return;
                        }
                        return;
                    }
                }
                try {
                    if ("weight".equalsIgnoreCase(trim)) {
                        float parseFloat = Float.parseFloat(trim2);
                        if (a instanceof C4hn) {
                            C4hn c4hn3 = (C4hn) a;
                            if (orientation == 0) {
                                c4hn3.width = 0;
                                c4hn3.A06 = parseFloat;
                                return;
                            } else {
                                c4hn3.height = 0;
                                c4hn3.A0B = parseFloat;
                                return;
                            }
                        }
                        if (a instanceof C17814hs) {
                            C17814hs c17814hs2 = (C17814hs) a;
                            if (orientation == 0) {
                                c17814hs2.A0g = 0;
                                c17814hs2.A04 = parseFloat;
                                return;
                            } else {
                                c17814hs2.A0e = 0;
                                c17814hs2.A06 = parseFloat;
                                return;
                            }
                        }
                        if (a instanceof C4h8) {
                            C4h8 c4h82 = (C4h8) a;
                            if (orientation == 0) {
                                c4h82.A01(23, 0);
                                i2 = 39;
                            } else {
                                c4h82.A01(21, 0);
                                i2 = 40;
                            }
                            c4h82.A00(i2, parseFloat);
                            return;
                        }
                        return;
                    }
                    if (AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY.equalsIgnoreCase(trim)) {
                        float max = Math.max(Utils.MEMORY_PRESSURE_0, Math.min(1.0f, Float.parseFloat(trim2)));
                        if (a instanceof C4hn) {
                            C4hn c4hn4 = (C4hn) a;
                            if (orientation == 0) {
                                c4hn4.width = 0;
                                c4hn4.A08 = max;
                                c4hn4.A0b = 2;
                                return;
                            } else {
                                c4hn4.height = 0;
                                c4hn4.A07 = max;
                                c4hn4.A0a = 2;
                                return;
                            }
                        }
                        if (a instanceof C17814hs) {
                            C17814hs c17814hs3 = (C17814hs) a;
                            if (orientation == 0) {
                                c17814hs3.A0g = 0;
                                c17814hs3.A07 = max;
                                c17814hs3.A0t = 2;
                                return;
                            } else {
                                c17814hs3.A0e = 0;
                                c17814hs3.A02 = max;
                                c17814hs3.A0V = 2;
                                return;
                            }
                        }
                        if (a instanceof C4h8) {
                            C4h8 c4h83 = (C4h8) a;
                            if (orientation == 0) {
                                c4h83.A01(23, 0);
                                i = 54;
                            } else {
                                c4h83.A01(21, 0);
                                i = 55;
                            }
                            c4h83.A01(i, 2);
                        }
                    }
                } catch (NumberFormatException unused) {
                }
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:51:0x0142, code lost:
    
        if (java.lang.Float.isNaN(r1) == false) goto L36;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0A(androidx.constraintlayout.widget.ConstraintLayout r13) {
        /*
            Method dump skipped, instructions count: 489
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4hp.A0A(androidx.constraintlayout.widget.ConstraintLayout):void");
    }

    public final void A0B(ConstraintLayout constraintLayout) {
        A0A(constraintLayout);
        constraintLayout.mConstraintSet = null;
        constraintLayout.requestLayout();
    }

    public static C17804hr A03(Context context, AttributeSet attrs, boolean override) {
        int[] iArr;
        StringBuilder A0g;
        String str;
        String str2;
        int i;
        int i2;
        String str3;
        int integer;
        int i3;
        boolean z;
        int i4;
        int i5;
        int i6;
        String str4;
        float f;
        int resourceId;
        int i7;
        float f2;
        C17804hr c17804hr = new C17804hr();
        if (override) {
            iArr = C4XT.A03;
        } else {
            iArr = C4XT.A00;
        }
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attrs, iArr);
        if (override) {
            int indexCount = obtainStyledAttributes.getIndexCount();
            C4h8 c4h8 = new C4h8();
            c17804hr.A01 = c4h8;
            C4i7 c4i7 = c17804hr.A04;
            c4i7.A0C = false;
            C17814hs c17814hs = c17804hr.A03;
            c17814hs.A12 = false;
            C4iD c4iD = c17804hr.A05;
            c4iD.A04 = false;
            C4i3 c4i3 = c17804hr.A06;
            c4i3.A0D = false;
            for (int i8 = 0; i8 < indexCount; i8++) {
                int index = obtainStyledAttributes.getIndex(i8);
                float f3 = 1.0f;
                int i9 = -1;
                switch (A03.get(index)) {
                    case 2:
                        i = 2;
                        i2 = c17814hs.A0C;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c4h8.A01(i, integer);
                        break;
                    case 3:
                    case 4:
                    case 9:
                    case 10:
                    case 25:
                    case 26:
                    case 29:
                    case 30:
                    case 32:
                    case 33:
                    case 35:
                    case 36:
                    case 61:
                    case 88:
                    case 89:
                    case 90:
                    case 91:
                    case 92:
                    default:
                        str3 = "Unknown attribute 0x";
                        Log.w("ConstraintSet", C03K.A0D(str3, Integer.toHexString(index), "   ", A02.get(index)));
                        break;
                    case 5:
                        i6 = 5;
                        str4 = obtainStyledAttributes.getString(index);
                        c4h8.A02(i6, str4);
                        break;
                    case 6:
                        i = 6;
                        integer = obtainStyledAttributes.getDimensionPixelOffset(index, c17814hs.A0H);
                        c4h8.A01(i, integer);
                        break;
                    case 7:
                        i = 7;
                        integer = obtainStyledAttributes.getDimensionPixelOffset(index, c17814hs.A0I);
                        c4h8.A01(i, integer);
                        break;
                    case 8:
                        i = 8;
                        i2 = c17814hs.A0J;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c4h8.A01(i, integer);
                        break;
                    case 11:
                        i = 11;
                        i2 = c17814hs.A0N;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c4h8.A01(i, integer);
                        break;
                    case 12:
                        i = 12;
                        i2 = c17814hs.A0O;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c4h8.A01(i, integer);
                        break;
                    case 13:
                        i = 13;
                        i2 = c17814hs.A0P;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c4h8.A01(i, integer);
                        break;
                    case 14:
                        i = 14;
                        i2 = c17814hs.A0Q;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c4h8.A01(i, integer);
                        break;
                    case 15:
                        i = 15;
                        i2 = c17814hs.A0R;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c4h8.A01(i, integer);
                        break;
                    case 16:
                        i = 16;
                        i2 = c17814hs.A0S;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c4h8.A01(i, integer);
                        break;
                    case 17:
                        c4h8.A01(17, obtainStyledAttributes.getDimensionPixelOffset(index, c17814hs.A0T));
                        break;
                    case 18:
                        i = 18;
                        integer = obtainStyledAttributes.getDimensionPixelOffset(index, c17814hs.A0U);
                        c4h8.A01(i, integer);
                        break;
                    case 19:
                        i4 = 19;
                        f3 = c17814hs.A01;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c4h8.A00(i4, f2);
                        break;
                    case 20:
                        i4 = 20;
                        f3 = c17814hs.A03;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c4h8.A00(i4, f2);
                        break;
                    case 21:
                        c4h8.A01(21, obtainStyledAttributes.getLayoutDimension(index, c17814hs.A0e));
                        break;
                    case 22:
                        i7 = 22;
                        i9 = A04[obtainStyledAttributes.getInt(index, c4iD.A03)];
                        c4h8.A01(i7, i9);
                        break;
                    case 23:
                        i = 23;
                        integer = obtainStyledAttributes.getLayoutDimension(index, c17814hs.A0g);
                        c4h8.A01(i, integer);
                        break;
                    case 24:
                        i = 24;
                        i2 = c17814hs.A0Z;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c4h8.A01(i, integer);
                        break;
                    case 27:
                        i = 27;
                        i5 = c17814hs.A0i;
                        integer = obtainStyledAttributes.getInt(index, i5);
                        c4h8.A01(i, integer);
                        break;
                    case 28:
                        i = 28;
                        i2 = c17814hs.A0j;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c4h8.A01(i, integer);
                        break;
                    case 31:
                        i = 31;
                        i2 = c17814hs.A0m;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c4h8.A01(i, integer);
                        break;
                    case 34:
                        i = 34;
                        i2 = c17814hs.A0p;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c4h8.A01(i, integer);
                        break;
                    case 37:
                        i4 = 37;
                        f3 = c17814hs.A05;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c4h8.A00(i4, f2);
                        break;
                    case 38:
                        resourceId = obtainStyledAttributes.getResourceId(index, c17804hr.A00);
                        c17804hr.A00 = resourceId;
                        i7 = 38;
                        c4h8.A01(i7, resourceId);
                        break;
                    case 39:
                        i4 = 39;
                        f3 = c17814hs.A04;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c4h8.A00(i4, f2);
                        break;
                    case 40:
                        i4 = 40;
                        f3 = c17814hs.A06;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c4h8.A00(i4, f2);
                        break;
                    case 41:
                        i = 41;
                        i5 = c17814hs.A0Y;
                        integer = obtainStyledAttributes.getInt(index, i5);
                        c4h8.A01(i, integer);
                        break;
                    case 42:
                        i = 42;
                        i5 = c17814hs.A0s;
                        integer = obtainStyledAttributes.getInt(index, i5);
                        c4h8.A01(i, integer);
                        break;
                    case 43:
                        i4 = 43;
                        f3 = c4iD.A00;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c4h8.A00(i4, f2);
                        break;
                    case 44:
                        i4 = 44;
                        c4h8.A03(44, true);
                        f = c4i3.A00;
                        f2 = obtainStyledAttributes.getDimension(index, f);
                        c4h8.A00(i4, f2);
                        break;
                    case 45:
                        i4 = 45;
                        f3 = c4i3.A02;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c4h8.A00(i4, f2);
                        break;
                    case 46:
                        i4 = 46;
                        f3 = c4i3.A03;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c4h8.A00(i4, f2);
                        break;
                    case 47:
                        i4 = 47;
                        f3 = c4i3.A04;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c4h8.A00(i4, f2);
                        break;
                    case 48:
                        i4 = 48;
                        f3 = c4i3.A05;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c4h8.A00(i4, f2);
                        break;
                    case 49:
                        i4 = 49;
                        f = c4i3.A06;
                        f2 = obtainStyledAttributes.getDimension(index, f);
                        c4h8.A00(i4, f2);
                        break;
                    case 50:
                        i4 = 50;
                        f = c4i3.A07;
                        f2 = obtainStyledAttributes.getDimension(index, f);
                        c4h8.A00(i4, f2);
                        break;
                    case 51:
                        i4 = 51;
                        f = c4i3.A08;
                        f2 = obtainStyledAttributes.getDimension(index, f);
                        c4h8.A00(i4, f2);
                        break;
                    case 52:
                        i4 = 52;
                        f = c4i3.A09;
                        f2 = obtainStyledAttributes.getDimension(index, f);
                        c4h8.A00(i4, f2);
                        break;
                    case 53:
                        i4 = 53;
                        f = c4i3.A0A;
                        f2 = obtainStyledAttributes.getDimension(index, f);
                        c4h8.A00(i4, f2);
                        break;
                    case 54:
                        i = 54;
                        i5 = c17814hs.A0t;
                        integer = obtainStyledAttributes.getInt(index, i5);
                        c4h8.A01(i, integer);
                        break;
                    case 55:
                        i = 55;
                        i5 = c17814hs.A0V;
                        integer = obtainStyledAttributes.getInt(index, i5);
                        c4h8.A01(i, integer);
                        break;
                    case 56:
                        i = 56;
                        i2 = c17814hs.A0u;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c4h8.A01(i, integer);
                        break;
                    case 57:
                        i = 57;
                        i2 = c17814hs.A0W;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c4h8.A01(i, integer);
                        break;
                    case 58:
                        i = 58;
                        i2 = c17814hs.A0v;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c4h8.A01(i, integer);
                        break;
                    case 59:
                        i = 59;
                        i2 = c17814hs.A0X;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c4h8.A01(i, integer);
                        break;
                    case 60:
                        i4 = 60;
                        f3 = c4i3.A01;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c4h8.A00(i4, f2);
                        break;
                    case 62:
                        i = 62;
                        i2 = c17814hs.A0G;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c4h8.A01(i, integer);
                        break;
                    case 63:
                        i4 = 63;
                        f3 = c17814hs.A00;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c4h8.A00(i4, f2);
                        break;
                    case 64:
                        i = 64;
                        integer = A00(obtainStyledAttributes, index, c4i7.A04);
                        c4h8.A01(i, integer);
                        break;
                    case 65:
                        i6 = 65;
                        if (obtainStyledAttributes.peekValue(index).type != 3) {
                            str4 = C4iH.A00[obtainStyledAttributes.getInteger(index, 0)];
                            c4h8.A02(i6, str4);
                            break;
                        }
                        str4 = obtainStyledAttributes.getString(index);
                        c4h8.A02(i6, str4);
                    case 66:
                        i = 66;
                        integer = obtainStyledAttributes.getInt(index, 0);
                        c4h8.A01(i, integer);
                        break;
                    case 67:
                        i4 = 67;
                        f3 = c4i7.A01;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c4h8.A00(i4, f2);
                        break;
                    case 68:
                        i4 = 68;
                        f3 = c4iD.A01;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c4h8.A00(i4, f2);
                        break;
                    case 69:
                        i4 = 69;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c4h8.A00(i4, f2);
                        break;
                    case 70:
                        i4 = 70;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c4h8.A00(i4, f2);
                        break;
                    case 71:
                        Log.e("ConstraintSet", "CURRENTLY UNSUPPORTED");
                        break;
                    case 72:
                        i = 72;
                        i5 = c17814hs.A0c;
                        integer = obtainStyledAttributes.getInt(index, i5);
                        c4h8.A01(i, integer);
                        break;
                    case 73:
                        i = 73;
                        i2 = c17814hs.A0d;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c4h8.A01(i, integer);
                        break;
                    case 74:
                        i6 = 74;
                        str4 = obtainStyledAttributes.getString(index);
                        c4h8.A02(i6, str4);
                        break;
                    case 75:
                        i3 = 75;
                        z = c17814hs.A13;
                        c4h8.A03(i3, obtainStyledAttributes.getBoolean(index, z));
                        break;
                    case 76:
                        i = 76;
                        i5 = c4i7.A06;
                        integer = obtainStyledAttributes.getInt(index, i5);
                        c4h8.A01(i, integer);
                        break;
                    case 77:
                        i6 = 77;
                        str4 = obtainStyledAttributes.getString(index);
                        c4h8.A02(i6, str4);
                        break;
                    case 78:
                        i = 78;
                        i5 = c4iD.A02;
                        integer = obtainStyledAttributes.getInt(index, i5);
                        c4h8.A01(i, integer);
                        break;
                    case 79:
                        i4 = 79;
                        f3 = c4i7.A00;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c4h8.A00(i4, f2);
                        break;
                    case 80:
                        i3 = 80;
                        z = c17814hs.A10;
                        c4h8.A03(i3, obtainStyledAttributes.getBoolean(index, z));
                        break;
                    case 81:
                        i3 = 81;
                        z = c17814hs.A0z;
                        c4h8.A03(i3, obtainStyledAttributes.getBoolean(index, z));
                        break;
                    case 82:
                        i = 82;
                        integer = obtainStyledAttributes.getInteger(index, c4i7.A03);
                        c4h8.A01(i, integer);
                        break;
                    case 83:
                        i = 83;
                        integer = A00(obtainStyledAttributes, index, c4i3.A0B);
                        c4h8.A01(i, integer);
                        break;
                    case 84:
                        i = 84;
                        integer = obtainStyledAttributes.getInteger(index, c4i7.A09);
                        c4h8.A01(i, integer);
                        break;
                    case 85:
                        i4 = 85;
                        f3 = c4i7.A02;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c4h8.A00(i4, f2);
                        break;
                    case 86:
                        TypedValue peekValue = obtainStyledAttributes.peekValue(index);
                        resourceId = -2;
                        i7 = 88;
                        if (peekValue.type == 1) {
                            int resourceId2 = obtainStyledAttributes.getResourceId(index, -1);
                            c4i7.A08 = resourceId2;
                            c4h8.A01(89, resourceId2);
                            if (c4i7.A08 == -1) {
                                break;
                            }
                        } else {
                            if (peekValue.type == 3) {
                                String string = obtainStyledAttributes.getString(index);
                                c4i7.A0A = string;
                                c4h8.A02(90, string);
                                if (c4i7.A0A.indexOf("/") > 0) {
                                    int resourceId3 = obtainStyledAttributes.getResourceId(index, -1);
                                    c4i7.A08 = resourceId3;
                                    c4h8.A01(89, resourceId3);
                                }
                            } else {
                                i9 = obtainStyledAttributes.getInteger(index, c4i7.A08);
                            }
                            c4h8.A01(i7, i9);
                            break;
                        }
                        c4h8.A01(i7, resourceId);
                        break;
                    case 87:
                        str3 = "unused attribute 0x";
                        Log.w("ConstraintSet", C03K.A0D(str3, Integer.toHexString(index), "   ", A02.get(index)));
                        break;
                    case 93:
                        i = 93;
                        i2 = c17814hs.A08;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c4h8.A01(i, integer);
                        break;
                    case 94:
                        i = 94;
                        i2 = c17814hs.A0M;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c4h8.A01(i, integer);
                        break;
                    case 95:
                        A06(obtainStyledAttributes, c4h8, index, 0);
                        break;
                    case 96:
                        A06(obtainStyledAttributes, c4h8, index, 1);
                        break;
                    case 97:
                        i = 97;
                        i5 = c17814hs.A0h;
                        integer = obtainStyledAttributes.getInt(index, i5);
                        c4h8.A01(i, integer);
                        break;
                    case 98:
                        if (obtainStyledAttributes.peekValue(index).type == 3) {
                            obtainStyledAttributes.getString(index);
                            break;
                        } else {
                            c17804hr.A00 = obtainStyledAttributes.getResourceId(index, c17804hr.A00);
                            break;
                        }
                    case 99:
                        i3 = 99;
                        z = c17814hs.A11;
                        c4h8.A03(i3, obtainStyledAttributes.getBoolean(index, z));
                        break;
                }
            }
        } else {
            int indexCount2 = obtainStyledAttributes.getIndexCount();
            for (int i10 = 0; i10 < indexCount2; i10++) {
                int index2 = obtainStyledAttributes.getIndex(i10);
                if (index2 != 1 && 23 != index2 && 24 != index2) {
                    c17804hr.A04.A0C = true;
                    c17804hr.A03.A12 = true;
                    c17804hr.A05.A04 = true;
                    c17804hr.A06.A0D = true;
                }
                SparseIntArray sparseIntArray = A02;
                switch (sparseIntArray.get(index2)) {
                    case 1:
                        C17814hs c17814hs2 = c17804hr.A03;
                        c17814hs2.A09 = A00(obtainStyledAttributes, index2, c17814hs2.A09);
                        continue;
                    case 2:
                        C17814hs c17814hs3 = c17804hr.A03;
                        c17814hs3.A0C = obtainStyledAttributes.getDimensionPixelSize(index2, c17814hs3.A0C);
                        continue;
                    case 3:
                        C17814hs c17814hs4 = c17804hr.A03;
                        c17814hs4.A0D = A00(obtainStyledAttributes, index2, c17814hs4.A0D);
                        continue;
                    case 4:
                        C17814hs c17814hs5 = c17804hr.A03;
                        c17814hs5.A0E = A00(obtainStyledAttributes, index2, c17814hs5.A0E);
                        continue;
                    case 5:
                        c17804hr.A03.A0w = obtainStyledAttributes.getString(index2);
                        continue;
                    case 6:
                        C17814hs c17814hs6 = c17804hr.A03;
                        c17814hs6.A0H = obtainStyledAttributes.getDimensionPixelOffset(index2, c17814hs6.A0H);
                        continue;
                    case 7:
                        C17814hs c17814hs7 = c17804hr.A03;
                        c17814hs7.A0I = obtainStyledAttributes.getDimensionPixelOffset(index2, c17814hs7.A0I);
                        continue;
                    case 8:
                        C17814hs c17814hs8 = c17804hr.A03;
                        c17814hs8.A0J = obtainStyledAttributes.getDimensionPixelSize(index2, c17814hs8.A0J);
                        continue;
                    case 9:
                        C17814hs c17814hs9 = c17804hr.A03;
                        c17814hs9.A0K = A00(obtainStyledAttributes, index2, c17814hs9.A0K);
                        continue;
                    case 10:
                        C17814hs c17814hs10 = c17804hr.A03;
                        c17814hs10.A0L = A00(obtainStyledAttributes, index2, c17814hs10.A0L);
                        continue;
                    case 11:
                        C17814hs c17814hs11 = c17804hr.A03;
                        c17814hs11.A0N = obtainStyledAttributes.getDimensionPixelSize(index2, c17814hs11.A0N);
                        continue;
                    case 12:
                        C17814hs c17814hs12 = c17804hr.A03;
                        c17814hs12.A0O = obtainStyledAttributes.getDimensionPixelSize(index2, c17814hs12.A0O);
                        continue;
                    case 13:
                        C17814hs c17814hs13 = c17804hr.A03;
                        c17814hs13.A0P = obtainStyledAttributes.getDimensionPixelSize(index2, c17814hs13.A0P);
                        continue;
                    case 14:
                        C17814hs c17814hs14 = c17804hr.A03;
                        c17814hs14.A0Q = obtainStyledAttributes.getDimensionPixelSize(index2, c17814hs14.A0Q);
                        continue;
                    case 15:
                        C17814hs c17814hs15 = c17804hr.A03;
                        c17814hs15.A0R = obtainStyledAttributes.getDimensionPixelSize(index2, c17814hs15.A0R);
                        continue;
                    case 16:
                        C17814hs c17814hs16 = c17804hr.A03;
                        c17814hs16.A0S = obtainStyledAttributes.getDimensionPixelSize(index2, c17814hs16.A0S);
                        continue;
                    case 17:
                        C17814hs c17814hs17 = c17804hr.A03;
                        c17814hs17.A0T = obtainStyledAttributes.getDimensionPixelOffset(index2, c17814hs17.A0T);
                        continue;
                    case 18:
                        C17814hs c17814hs18 = c17804hr.A03;
                        c17814hs18.A0U = obtainStyledAttributes.getDimensionPixelOffset(index2, c17814hs18.A0U);
                        continue;
                    case 19:
                        C17814hs c17814hs19 = c17804hr.A03;
                        c17814hs19.A01 = obtainStyledAttributes.getFloat(index2, c17814hs19.A01);
                        continue;
                    case 20:
                        C17814hs c17814hs20 = c17804hr.A03;
                        c17814hs20.A03 = obtainStyledAttributes.getFloat(index2, c17814hs20.A03);
                        continue;
                    case 21:
                        C17814hs c17814hs21 = c17804hr.A03;
                        c17814hs21.A0e = obtainStyledAttributes.getLayoutDimension(index2, c17814hs21.A0e);
                        continue;
                    case 22:
                        C4iD c4iD2 = c17804hr.A05;
                        int i11 = obtainStyledAttributes.getInt(index2, c4iD2.A03);
                        c4iD2.A03 = i11;
                        c4iD2.A03 = A04[i11];
                        continue;
                    case 23:
                        C17814hs c17814hs22 = c17804hr.A03;
                        c17814hs22.A0g = obtainStyledAttributes.getLayoutDimension(index2, c17814hs22.A0g);
                        continue;
                    case 24:
                        C17814hs c17814hs23 = c17804hr.A03;
                        c17814hs23.A0Z = obtainStyledAttributes.getDimensionPixelSize(index2, c17814hs23.A0Z);
                        continue;
                    case 25:
                        C17814hs c17814hs24 = c17804hr.A03;
                        c17814hs24.A0a = A00(obtainStyledAttributes, index2, c17814hs24.A0a);
                        continue;
                    case 26:
                        C17814hs c17814hs25 = c17804hr.A03;
                        c17814hs25.A0b = A00(obtainStyledAttributes, index2, c17814hs25.A0b);
                        continue;
                    case 27:
                        C17814hs c17814hs26 = c17804hr.A03;
                        c17814hs26.A0i = obtainStyledAttributes.getInt(index2, c17814hs26.A0i);
                        continue;
                    case 28:
                        C17814hs c17814hs27 = c17804hr.A03;
                        c17814hs27.A0j = obtainStyledAttributes.getDimensionPixelSize(index2, c17814hs27.A0j);
                        continue;
                    case 29:
                        C17814hs c17814hs28 = c17804hr.A03;
                        c17814hs28.A0k = A00(obtainStyledAttributes, index2, c17814hs28.A0k);
                        continue;
                    case 30:
                        C17814hs c17814hs29 = c17804hr.A03;
                        c17814hs29.A0l = A00(obtainStyledAttributes, index2, c17814hs29.A0l);
                        continue;
                    case 31:
                        C17814hs c17814hs30 = c17804hr.A03;
                        c17814hs30.A0m = obtainStyledAttributes.getDimensionPixelSize(index2, c17814hs30.A0m);
                        continue;
                    case 32:
                        C17814hs c17814hs31 = c17804hr.A03;
                        c17814hs31.A0n = A00(obtainStyledAttributes, index2, c17814hs31.A0n);
                        continue;
                    case 33:
                        C17814hs c17814hs32 = c17804hr.A03;
                        c17814hs32.A0o = A00(obtainStyledAttributes, index2, c17814hs32.A0o);
                        continue;
                    case 34:
                        C17814hs c17814hs33 = c17804hr.A03;
                        c17814hs33.A0p = obtainStyledAttributes.getDimensionPixelSize(index2, c17814hs33.A0p);
                        continue;
                    case 35:
                        C17814hs c17814hs34 = c17804hr.A03;
                        c17814hs34.A0q = A00(obtainStyledAttributes, index2, c17814hs34.A0q);
                        continue;
                    case 36:
                        C17814hs c17814hs35 = c17804hr.A03;
                        c17814hs35.A0r = A00(obtainStyledAttributes, index2, c17814hs35.A0r);
                        continue;
                    case 37:
                        C17814hs c17814hs36 = c17804hr.A03;
                        c17814hs36.A05 = obtainStyledAttributes.getFloat(index2, c17814hs36.A05);
                        continue;
                    case 38:
                        c17804hr.A00 = obtainStyledAttributes.getResourceId(index2, c17804hr.A00);
                        continue;
                    case 39:
                        C17814hs c17814hs37 = c17804hr.A03;
                        c17814hs37.A04 = obtainStyledAttributes.getFloat(index2, c17814hs37.A04);
                        continue;
                    case 40:
                        C17814hs c17814hs38 = c17804hr.A03;
                        c17814hs38.A06 = obtainStyledAttributes.getFloat(index2, c17814hs38.A06);
                        continue;
                    case 41:
                        C17814hs c17814hs39 = c17804hr.A03;
                        c17814hs39.A0Y = obtainStyledAttributes.getInt(index2, c17814hs39.A0Y);
                        continue;
                    case 42:
                        C17814hs c17814hs40 = c17804hr.A03;
                        c17814hs40.A0s = obtainStyledAttributes.getInt(index2, c17814hs40.A0s);
                        continue;
                    case 43:
                        C4iD c4iD3 = c17804hr.A05;
                        c4iD3.A00 = obtainStyledAttributes.getFloat(index2, c4iD3.A00);
                        continue;
                    case 44:
                        C4i3 c4i32 = c17804hr.A06;
                        c4i32.A0C = true;
                        c4i32.A00 = obtainStyledAttributes.getDimension(index2, c4i32.A00);
                        continue;
                    case 45:
                        C4i3 c4i33 = c17804hr.A06;
                        c4i33.A02 = obtainStyledAttributes.getFloat(index2, c4i33.A02);
                        continue;
                    case 46:
                        C4i3 c4i34 = c17804hr.A06;
                        c4i34.A03 = obtainStyledAttributes.getFloat(index2, c4i34.A03);
                        continue;
                    case 47:
                        C4i3 c4i35 = c17804hr.A06;
                        c4i35.A04 = obtainStyledAttributes.getFloat(index2, c4i35.A04);
                        continue;
                    case 48:
                        C4i3 c4i36 = c17804hr.A06;
                        c4i36.A05 = obtainStyledAttributes.getFloat(index2, c4i36.A05);
                        continue;
                    case 49:
                        C4i3 c4i37 = c17804hr.A06;
                        c4i37.A06 = obtainStyledAttributes.getDimension(index2, c4i37.A06);
                        continue;
                    case 50:
                        C4i3 c4i38 = c17804hr.A06;
                        c4i38.A07 = obtainStyledAttributes.getDimension(index2, c4i38.A07);
                        continue;
                    case 51:
                        C4i3 c4i39 = c17804hr.A06;
                        c4i39.A08 = obtainStyledAttributes.getDimension(index2, c4i39.A08);
                        continue;
                    case 52:
                        C4i3 c4i310 = c17804hr.A06;
                        c4i310.A09 = obtainStyledAttributes.getDimension(index2, c4i310.A09);
                        continue;
                    case 53:
                        C4i3 c4i311 = c17804hr.A06;
                        c4i311.A0A = obtainStyledAttributes.getDimension(index2, c4i311.A0A);
                        continue;
                    case 54:
                        C17814hs c17814hs41 = c17804hr.A03;
                        c17814hs41.A0t = obtainStyledAttributes.getInt(index2, c17814hs41.A0t);
                        continue;
                    case 55:
                        C17814hs c17814hs42 = c17804hr.A03;
                        c17814hs42.A0V = obtainStyledAttributes.getInt(index2, c17814hs42.A0V);
                        continue;
                    case 56:
                        C17814hs c17814hs43 = c17804hr.A03;
                        c17814hs43.A0u = obtainStyledAttributes.getDimensionPixelSize(index2, c17814hs43.A0u);
                        continue;
                    case 57:
                        C17814hs c17814hs44 = c17804hr.A03;
                        c17814hs44.A0W = obtainStyledAttributes.getDimensionPixelSize(index2, c17814hs44.A0W);
                        continue;
                    case 58:
                        C17814hs c17814hs45 = c17804hr.A03;
                        c17814hs45.A0v = obtainStyledAttributes.getDimensionPixelSize(index2, c17814hs45.A0v);
                        continue;
                    case 59:
                        C17814hs c17814hs46 = c17804hr.A03;
                        c17814hs46.A0X = obtainStyledAttributes.getDimensionPixelSize(index2, c17814hs46.A0X);
                        continue;
                    case 60:
                        C4i3 c4i312 = c17804hr.A06;
                        c4i312.A01 = obtainStyledAttributes.getFloat(index2, c4i312.A01);
                        continue;
                    case 61:
                        C17814hs c17814hs47 = c17804hr.A03;
                        c17814hs47.A0F = A00(obtainStyledAttributes, index2, c17814hs47.A0F);
                        continue;
                    case 62:
                        C17814hs c17814hs48 = c17804hr.A03;
                        c17814hs48.A0G = obtainStyledAttributes.getDimensionPixelSize(index2, c17814hs48.A0G);
                        continue;
                    case 63:
                        C17814hs c17814hs49 = c17804hr.A03;
                        c17814hs49.A00 = obtainStyledAttributes.getFloat(index2, c17814hs49.A00);
                        continue;
                    case 64:
                        C4i7 c4i72 = c17804hr.A04;
                        c4i72.A04 = A00(obtainStyledAttributes, index2, c4i72.A04);
                        continue;
                    case 65:
                        int i12 = obtainStyledAttributes.peekValue(index2).type;
                        C4i7 c4i73 = c17804hr.A04;
                        if (i12 == 3) {
                            str2 = obtainStyledAttributes.getString(index2);
                        } else {
                            str2 = C4iH.A00[obtainStyledAttributes.getInteger(index2, 0)];
                        }
                        c4i73.A0B = str2;
                        continue;
                    case 66:
                        c17804hr.A04.A05 = obtainStyledAttributes.getInt(index2, 0);
                        continue;
                    case 67:
                        C4i7 c4i74 = c17804hr.A04;
                        c4i74.A01 = obtainStyledAttributes.getFloat(index2, c4i74.A01);
                        continue;
                    case 68:
                        C4iD c4iD4 = c17804hr.A05;
                        c4iD4.A01 = obtainStyledAttributes.getFloat(index2, c4iD4.A01);
                        continue;
                    case 69:
                        c17804hr.A03.A07 = obtainStyledAttributes.getFloat(index2, 1.0f);
                        continue;
                    case 70:
                        c17804hr.A03.A02 = obtainStyledAttributes.getFloat(index2, 1.0f);
                        continue;
                    case 71:
                        Log.e("ConstraintSet", "CURRENTLY UNSUPPORTED");
                        continue;
                    case 72:
                        C17814hs c17814hs50 = c17804hr.A03;
                        c17814hs50.A0c = obtainStyledAttributes.getInt(index2, c17814hs50.A0c);
                        continue;
                    case 73:
                        C17814hs c17814hs51 = c17804hr.A03;
                        c17814hs51.A0d = obtainStyledAttributes.getDimensionPixelSize(index2, c17814hs51.A0d);
                        continue;
                    case 74:
                        c17804hr.A03.A0y = obtainStyledAttributes.getString(index2);
                        continue;
                    case 75:
                        C17814hs c17814hs52 = c17804hr.A03;
                        c17814hs52.A13 = obtainStyledAttributes.getBoolean(index2, c17814hs52.A13);
                        continue;
                    case 76:
                        C4i7 c4i75 = c17804hr.A04;
                        c4i75.A06 = obtainStyledAttributes.getInt(index2, c4i75.A06);
                        continue;
                    case 77:
                        c17804hr.A03.A0x = obtainStyledAttributes.getString(index2);
                        continue;
                    case 78:
                        C4iD c4iD5 = c17804hr.A05;
                        c4iD5.A02 = obtainStyledAttributes.getInt(index2, c4iD5.A02);
                        continue;
                    case 79:
                        C4i7 c4i76 = c17804hr.A04;
                        c4i76.A00 = obtainStyledAttributes.getFloat(index2, c4i76.A00);
                        continue;
                    case 80:
                        C17814hs c17814hs53 = c17804hr.A03;
                        c17814hs53.A10 = obtainStyledAttributes.getBoolean(index2, c17814hs53.A10);
                        continue;
                    case 81:
                        C17814hs c17814hs54 = c17804hr.A03;
                        c17814hs54.A0z = obtainStyledAttributes.getBoolean(index2, c17814hs54.A0z);
                        continue;
                    case 82:
                        C4i7 c4i77 = c17804hr.A04;
                        c4i77.A03 = obtainStyledAttributes.getInteger(index2, c4i77.A03);
                        continue;
                    case 83:
                        C4i3 c4i313 = c17804hr.A06;
                        c4i313.A0B = A00(obtainStyledAttributes, index2, c4i313.A0B);
                        continue;
                    case 84:
                        C4i7 c4i78 = c17804hr.A04;
                        c4i78.A09 = obtainStyledAttributes.getInteger(index2, c4i78.A09);
                        continue;
                    case 85:
                        C4i7 c4i79 = c17804hr.A04;
                        c4i79.A02 = obtainStyledAttributes.getFloat(index2, c4i79.A02);
                        continue;
                    case 86:
                        TypedValue peekValue2 = obtainStyledAttributes.peekValue(index2);
                        if (peekValue2.type == 1) {
                            c17804hr.A04.A08 = obtainStyledAttributes.getResourceId(index2, -1);
                            continue;
                        } else {
                            int i13 = peekValue2.type;
                            C4i7 c4i710 = c17804hr.A04;
                            if (i13 == 3) {
                                String string2 = obtainStyledAttributes.getString(index2);
                                c4i710.A0A = string2;
                                if (string2.indexOf("/") > 0) {
                                    c4i710.A08 = obtainStyledAttributes.getResourceId(index2, -1);
                                    break;
                                } else {
                                    break;
                                }
                            } else {
                                obtainStyledAttributes.getInteger(index2, c4i710.A08);
                                break;
                            }
                        }
                    case 87:
                        A0g = AnonymousClass001.A0g();
                        str = "unused attribute 0x";
                        break;
                    case 88:
                    case 89:
                    case 90:
                    default:
                        A0g = AnonymousClass001.A0g();
                        str = "Unknown attribute 0x";
                        break;
                    case 91:
                        C17814hs c17814hs55 = c17804hr.A03;
                        c17814hs55.A0B = A00(obtainStyledAttributes, index2, c17814hs55.A0B);
                        continue;
                    case 92:
                        C17814hs c17814hs56 = c17804hr.A03;
                        c17814hs56.A0A = A00(obtainStyledAttributes, index2, c17814hs56.A0A);
                        continue;
                    case 93:
                        C17814hs c17814hs57 = c17804hr.A03;
                        c17814hs57.A08 = obtainStyledAttributes.getDimensionPixelSize(index2, c17814hs57.A08);
                        continue;
                    case 94:
                        C17814hs c17814hs58 = c17804hr.A03;
                        c17814hs58.A0M = obtainStyledAttributes.getDimensionPixelSize(index2, c17814hs58.A0M);
                        continue;
                    case 95:
                        A06(obtainStyledAttributes, c17804hr.A03, index2, 0);
                        continue;
                    case 96:
                        A06(obtainStyledAttributes, c17804hr.A03, index2, 1);
                        continue;
                    case 97:
                        C17814hs c17814hs59 = c17804hr.A03;
                        c17814hs59.A0h = obtainStyledAttributes.getInt(index2, c17814hs59.A0h);
                        continue;
                }
                A0g.append(str);
                A0g.append(Integer.toHexString(index2));
                A0g.append("   ");
                A0g.append(sparseIntArray.get(index2));
                Log.w("ConstraintSet", A0g.toString());
            }
            C17814hs c17814hs60 = c17804hr.A03;
            if (c17814hs60.A0y != null) {
                c17814hs60.A15 = null;
            }
        }
        obtainStyledAttributes.recycle();
        return c17804hr;
    }
}
