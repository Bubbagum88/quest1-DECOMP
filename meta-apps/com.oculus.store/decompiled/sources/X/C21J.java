package X;

import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import com.facebook.react.fabric.FabricUIManager;
import com.facebook.react.fabric.mounting.mountitems.MountItem;
import java.util.Arrays;
import java.util.Locale;

/* renamed from: X.21J, reason: invalid class name */
/* loaded from: classes.dex */
public final class C21J implements MountItem {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final int[] A04;
    public final Object[] A05;

    public C21J(int[] iArr, Object[] objArr, int i, int i2) {
        this.A03 = i;
        this.A04 = iArr;
        this.A05 = objArr;
        this.A00 = i2;
        this.A01 = iArr.length;
        this.A02 = objArr.length;
    }

    public static final void A00(ViewGroup viewGroup) {
        View view;
        int id = viewGroup.getId();
        Class<?> cls = viewGroup.getClass();
        StringBuilder sbA0p = AnonymousClass001.A0p("  <ViewGroup tag=", id);
        sbA0p.append(" class=");
        sbA0p.append(cls);
        AbstractC25841Lg.A05("SurfaceMountingManager", AnonymousClass000.A0i(">", sbA0p));
        int childCount = viewGroup.getChildCount();
        for (int i = 0; i < childCount; i++) {
            int id2 = viewGroup.getChildAt(i).getId();
            Class<?> cls2 = viewGroup.getChildAt(i).getClass();
            StringBuilder sbA0p2 = AnonymousClass001.A0p("     <View idx=", i);
            AnonymousClass002.A19(" tag=", " class=", sbA0p2, id2);
            sbA0p2.append(cls2);
            AbstractC25841Lg.A05("SurfaceMountingManager", AnonymousClass000.A0i(">", sbA0p2));
        }
        AbstractC25841Lg.A05("SurfaceMountingManager", AbstractC10410d4.A0K("  </ViewGroup tag=", ">", id));
        AbstractC25841Lg.A05("SurfaceMountingManager", "Displaying Ancestors:");
        for (ViewParent parent = viewGroup.getParent(); parent != null; parent = parent.getParent()) {
            int id3 = (!(parent instanceof ViewGroup) || (view = (View) parent) == null) ? -1 : view.getId();
            Class<?> cls3 = parent.getClass();
            StringBuilder sbA0p3 = AnonymousClass001.A0p("<ViewParent tag=", id3);
            sbA0p3.append(" class=");
            sbA0p3.append(cls3);
            AbstractC25841Lg.A05("SurfaceMountingManager", AnonymousClass000.A0i(">", sbA0p3));
        }
    }

    public static void A01(String str, StringBuilder sb, Locale locale, Object[] objArr, int i) {
        sb.append(String.format(locale, str, Arrays.copyOf(objArr, i)));
    }

    /* JADX WARN: Code restructure failed: missing block: B:204:0x0437, code lost:
    
        r6 = new java.lang.StringBuilder("removeViewAt: [");
        r6.append(r15);
        r6.append("] -> [");
        r6.append(r14);
        r6.append("] @");
        r6.append(r13);
        r6.append(": view already removed from parent! Children in parent: ");
        r6.append(r4);
        X.AbstractC25841Lg.A05("SurfaceMountingManager", r6.toString());
     */
    /* JADX WARN: Finally extract failed */
    /* JADX WARN: Removed duplicated region for block: B:149:0x02b7  */
    /* JADX WARN: Removed duplicated region for block: B:152:0x02be  */
    @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void execute(X.C21M r35) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 1825
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C21J.execute(X.21M):void");
    }

    @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
    public final int getSurfaceId() {
        return this.A03;
    }

    /* JADX WARN: Not initialized variable reg: 7, insn: 0x0222: IGET (r0 I:int) = (r7 I:X.21J) X.21J.A01 int, block:B:70:0x0222 */
    /* JADX WARN: Type inference failed for: r7v0, types: [X.21J] */
    public final String toString() {
        ?? r7;
        int i;
        String str;
        String string;
        try {
            StringBuilder sbA0l = AnonymousClass000.A0l();
            Locale locale = Locale.ROOT;
            A01("IntBufferBatchMountItem [surface:%d]:\n", sbA0l, locale, new Object[]{Integer.valueOf(this.A03)}, 1);
            int i2 = 0;
            int i3 = 0;
            while (i2 < this.A01) {
                int[] iArr = this.A04;
                int i4 = i2 + 1;
                int i5 = iArr[i2];
                int i6 = i5 & (-2);
                if ((i5 & 1) != 0) {
                    i = iArr[i4];
                    i4 = i2 + 2;
                } else {
                    i = 1;
                }
                i2 = i4;
                for (int i7 = 0; i7 < i; i7++) {
                    if (i6 != 2) {
                        if (i6 == 4) {
                            i4++;
                            str = String.format(locale, "DELETE [%d]\n", Arrays.copyOf(new Object[]{AnonymousClass000.A0Z(iArr, i2)}, 1));
                        } else if (i6 == 8) {
                            Integer numA0Z = AnonymousClass000.A0Z(iArr, i4);
                            int i8 = i4 + 2;
                            Integer numA0Z2 = AnonymousClass000.A0Z(iArr, i4 + 1);
                            i4 += 3;
                            str = String.format(locale, "INSERT [%d]->[%d] @%d\n", Arrays.copyOf(new Object[]{numA0Z, numA0Z2, AnonymousClass000.A0Z(iArr, i8)}, 3));
                        } else if (i6 != 16) {
                            String str2 = "<null>";
                            String string2 = "<hidden>";
                            if (i6 == 32) {
                                int i9 = i3;
                                i3++;
                                Object obj = this.A05[i9];
                                if (!FabricUIManager.IS_DEVELOPMENT_ENVIRONMENT || (obj != null && (string2 = obj.toString()) != null)) {
                                    str2 = string2;
                                }
                                i4++;
                                str = String.format(locale, "UPDATE PROPS [%d]: %s\n", Arrays.copyOf(new Object[]{AnonymousClass000.A0Z(iArr, i2), str2}, 2));
                            } else if (i6 == 64) {
                                int i10 = i3;
                                i3++;
                                C22P c22p = (C22P) this.A05[i10];
                                if (!FabricUIManager.IS_DEVELOPMENT_ENVIRONMENT) {
                                    str2 = "<hidden>";
                                } else if (c22p != null && (string = c22p.toString()) != null) {
                                    str2 = string;
                                }
                                i4++;
                                str = String.format(locale, "UPDATE STATE [%d]: %s\n", Arrays.copyOf(new Object[]{AnonymousClass000.A0Z(iArr, i2), str2}, 2));
                            } else if (i6 == 128) {
                                Integer numA0Z3 = AnonymousClass000.A0Z(iArr, i4);
                                Integer numA0Z4 = AnonymousClass000.A0Z(iArr, i4 + 1);
                                Integer numA0Z5 = AnonymousClass000.A0Z(iArr, i4 + 2);
                                Integer numA0Z6 = AnonymousClass000.A0Z(iArr, i4 + 3);
                                Integer numA0Z7 = AnonymousClass000.A0Z(iArr, i4 + 4);
                                Integer numA0Z8 = AnonymousClass000.A0Z(iArr, i4 + 5);
                                int i11 = i4 + 7;
                                Integer numA0Z9 = AnonymousClass000.A0Z(iArr, i4 + 6);
                                i4 += 8;
                                A01("UPDATE LAYOUT [%d]->[%d]: x:%d y:%d w:%d h:%d displayType:%d layoutDirection:%d\n", sbA0l, locale, new Object[]{numA0Z3, numA0Z4, numA0Z5, numA0Z6, numA0Z7, numA0Z8, numA0Z9, AnonymousClass000.A0Z(iArr, i11)}, 8);
                            } else if (i6 == 256) {
                                i3++;
                                i4++;
                                A01("UPDATE EVENTEMITTER [%d]\n", sbA0l, locale, new Object[]{AnonymousClass000.A0Z(iArr, i2)}, 1);
                            } else if (i6 == 512) {
                                Integer numA0Z10 = AnonymousClass000.A0Z(iArr, i4);
                                Integer numA0Z11 = AnonymousClass000.A0Z(iArr, i4 + 1);
                                Integer numA0Z12 = AnonymousClass000.A0Z(iArr, i4 + 2);
                                int i12 = i4 + 4;
                                Integer numA0Z13 = AnonymousClass000.A0Z(iArr, i4 + 3);
                                i4 += 5;
                                str = String.format(locale, "UPDATE PADDING [%d]: top:%d right:%d bottom:%d left:%d\n", Arrays.copyOf(new Object[]{numA0Z10, numA0Z11, numA0Z12, numA0Z13, AnonymousClass000.A0Z(iArr, i12)}, 5));
                            } else {
                                if (i6 != 1024) {
                                    AbstractC25841Lg.A05("IntBufferBatchMountItem", AnonymousClass002.A0l(sbA0l, "String so far: ", AnonymousClass000.A0l()));
                                    throw AnonymousClass000.A0V(AbstractC10410d4.A0L("Invalid type argument to IntBufferBatchMountItem: ", " at index: ", i6, i4));
                                }
                                Integer numA0Z14 = AnonymousClass000.A0Z(iArr, i4);
                                Integer numA0Z15 = AnonymousClass000.A0Z(iArr, i4 + 1);
                                Integer numA0Z16 = AnonymousClass000.A0Z(iArr, i4 + 2);
                                int i13 = i4 + 4;
                                Integer numA0Z17 = AnonymousClass000.A0Z(iArr, i4 + 3);
                                i4 += 5;
                                A01("UPDATE OVERFLOWINSET [%d]: left:%d top:%d right:%d bottom:%d\n", sbA0l, locale, new Object[]{numA0Z14, numA0Z15, numA0Z16, numA0Z17, AnonymousClass000.A0Z(iArr, i13)}, 5);
                            }
                        } else {
                            Integer numA0Z18 = AnonymousClass000.A0Z(iArr, i4);
                            int i14 = i4 + 2;
                            Integer numA0Z19 = AnonymousClass000.A0Z(iArr, i4 + 1);
                            i4 += 3;
                            str = String.format(locale, "REMOVE [%d]->[%d] @%d\n", Arrays.copyOf(new Object[]{numA0Z18, numA0Z19, AnonymousClass000.A0Z(iArr, i14)}, 3));
                        }
                        sbA0l.append(str);
                    } else {
                        String str3 = (String) this.A05[i3];
                        if (str3 == null) {
                            str3 = "";
                        }
                        String strA0g = AnonymousClass001.A0g(str3, AbstractC24821En.A00);
                        if (strA0g == null) {
                            strA0g = str3;
                        }
                        i3 += 4;
                        int i15 = i4 + 1;
                        Integer numA0Z20 = AnonymousClass000.A0Z(iArr, i4);
                        i4 += 2;
                        A01("CREATE [%d] - layoutable:%d - %s\n", sbA0l, locale, new Object[]{numA0Z20, AnonymousClass000.A0Z(iArr, i15), strA0g}, 3);
                    }
                    i2 = i4;
                }
            }
            return sbA0l.toString();
        } catch (Exception e) {
            AbstractC25841Lg.A07("IntBufferBatchMountItem", "Caught exception trying to print", e);
            StringBuilder sbA0l2 = AnonymousClass000.A0l();
            for (int i16 = 0; i16 < r7.A01; i16++) {
                sbA0l2.append(r7.A04[i16]);
                AnonymousClass000.A1Q(sbA0l2);
            }
            AbstractC25841Lg.A05("IntBufferBatchMountItem", sbA0l2.toString());
            for (int i17 = 0; i17 < r7.A02; i17++) {
                Object obj2 = r7.A05[i17];
                AbstractC25841Lg.A05("IntBufferBatchMountItem", obj2 != null ? String.valueOf(obj2) : "null");
            }
            return "";
        }
    }
}
