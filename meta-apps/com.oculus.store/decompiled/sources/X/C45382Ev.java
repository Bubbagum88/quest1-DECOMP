package X;

import android.content.Context;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityNodeInfo;
import com.facebook.common.dextricks.StringTreeSet;
import com.oculus.store.R;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.2Ev, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45382Ev {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static final void A00(Context context, C45372Et c45372Et, C2HY c2hy) {
        int i;
        String strA01 = C2HX.A01(c2hy);
        AccessibilityNodeInfo accessibilityNodeInfo = c45372Et.A01;
        accessibilityNodeInfo.setClassName(strA01);
        switch (c2hy.ordinal()) {
            case 1:
                accessibilityNodeInfo.setClickable(true);
                break;
            case 3:
                accessibilityNodeInfo.setClickable(true);
                accessibilityNodeInfo.setCheckable(true);
                break;
            case 4:
                i = R.string._name_removed__res_0x7f100034;
                accessibilityNodeInfo.getExtras().putCharSequence("AccessibilityNodeInfo.roleDescription", context.getString(i));
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                i = R.string._name_removed__res_0x7f100032;
                accessibilityNodeInfo.getExtras().putCharSequence("AccessibilityNodeInfo.roleDescription", context.getString(i));
                break;
            case 7:
                accessibilityNodeInfo.getExtras().putCharSequence("AccessibilityNodeInfo.roleDescription", context.getString(R.string._name_removed__res_0x7f100033));
                accessibilityNodeInfo.setClickable(true);
                break;
            case 11:
                i = R.string._name_removed__res_0x7f10004b;
                accessibilityNodeInfo.getExtras().putCharSequence("AccessibilityNodeInfo.roleDescription", context.getString(i));
                break;
            case 12:
                accessibilityNodeInfo.setHeading(true);
                break;
            case 13:
                i = R.string._name_removed__res_0x7f10000a;
                accessibilityNodeInfo.getExtras().putCharSequence("AccessibilityNodeInfo.roleDescription", context.getString(i));
                break;
            case 15:
                i = R.string._name_removed__res_0x7f100030;
                accessibilityNodeInfo.getExtras().putCharSequence("AccessibilityNodeInfo.roleDescription", context.getString(i));
                break;
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                i = R.string._name_removed__res_0x7f100035;
                accessibilityNodeInfo.getExtras().putCharSequence("AccessibilityNodeInfo.roleDescription", context.getString(i));
                break;
            case 17:
                i = R.string._name_removed__res_0x7f100036;
                accessibilityNodeInfo.getExtras().putCharSequence("AccessibilityNodeInfo.roleDescription", context.getString(i));
                break;
            case 18:
                i = R.string._name_removed__res_0x7f100037;
                accessibilityNodeInfo.getExtras().putCharSequence("AccessibilityNodeInfo.roleDescription", context.getString(i));
                break;
            case 19:
                i = R.string._name_removed__res_0x7f100040;
                accessibilityNodeInfo.getExtras().putCharSequence("AccessibilityNodeInfo.roleDescription", context.getString(i));
                break;
            case 21:
                i = R.string._name_removed__res_0x7f100041;
                accessibilityNodeInfo.getExtras().putCharSequence("AccessibilityNodeInfo.roleDescription", context.getString(i));
                break;
            case 22:
                i = R.string._name_removed__res_0x7f100044;
                accessibilityNodeInfo.getExtras().putCharSequence("AccessibilityNodeInfo.roleDescription", context.getString(i));
                break;
            case 23:
                i = R.string._name_removed__res_0x7f100047;
                accessibilityNodeInfo.getExtras().putCharSequence("AccessibilityNodeInfo.roleDescription", context.getString(i));
                break;
            case 25:
                i = R.string._name_removed__res_0x7f100043;
                accessibilityNodeInfo.getExtras().putCharSequence("AccessibilityNodeInfo.roleDescription", context.getString(i));
                break;
            case 27:
                i = R.string._name_removed__res_0x7f10004c;
                accessibilityNodeInfo.getExtras().putCharSequence("AccessibilityNodeInfo.roleDescription", context.getString(i));
                break;
            case 28:
                i = R.string._name_removed__res_0x7f10004d;
                accessibilityNodeInfo.getExtras().putCharSequence("AccessibilityNodeInfo.roleDescription", context.getString(i));
                break;
            case 39:
                i = R.string._name_removed__res_0x7f10004e;
                accessibilityNodeInfo.getExtras().putCharSequence("AccessibilityNodeInfo.roleDescription", context.getString(i));
                break;
        }
    }

    private final boolean A01(View view, C45372Et c45372Et) {
        int importantForAccessibility = view.getImportantForAccessibility();
        if (importantForAccessibility != 4 && (importantForAccessibility != 2 || c45372Et.A01.getChildCount() > 0)) {
            AccessibilityNodeInfo accessibilityNodeInfo = c45372Et.A01;
            if (accessibilityNodeInfo.getCollectionInfo() == null) {
                CharSequence charSequenceA03 = c45372Et.A03();
                if (charSequenceA03 != null && charSequenceA03.length() != 0) {
                    return true;
                }
                CharSequence contentDescription = accessibilityNodeInfo.getContentDescription();
                if (contentDescription != null && contentDescription.length() != 0) {
                    return true;
                }
                CharSequence hintText = accessibilityNodeInfo.getHintText();
                if (hintText != null && hintText.length() != 0) {
                    return true;
                }
            }
            CharSequence charSequenceA02 = c45372Et.A02();
            if ((charSequenceA02 != null && charSequenceA02.length() != 0) || accessibilityNodeInfo.isCheckable()) {
                return true;
            }
            AccessibilityNodeInfo.RangeInfo rangeInfo = accessibilityNodeInfo.getRangeInfo();
            if (rangeInfo != null) {
                float max = rangeInfo.getMax();
                float min = rangeInfo.getMin();
                float current = rangeInfo.getCurrent();
                if (max - min > 0.0f && current >= min && current <= max) {
                    return true;
                }
            }
            if (accessibilityNodeInfo.isCheckable()) {
                return true;
            }
            if (view instanceof ViewGroup) {
                ViewGroup viewGroup = (ViewGroup) view;
                int childCount = viewGroup.getChildCount();
                for (int i = 0; i < childCount; i++) {
                    View childAt = viewGroup.getChildAt(i);
                    if (childAt != null) {
                        C45372Et c45372Et2 = new C45372Et(AccessibilityNodeInfo.obtain());
                        AccessibilityNodeInfo accessibilityNodeInfo2 = c45372Et2.A01;
                        childAt.onInitializeAccessibilityNodeInfo(accessibilityNodeInfo2);
                        if (accessibilityNodeInfo2.isVisibleToUser() && !A02(c45372Et2) && A01(childAt, c45372Et2)) {
                            return true;
                        }
                    }
                }
            }
        }
        return false;
    }

    private final boolean A02(C45372Et c45372Et) {
        AccessibilityNodeInfo accessibilityNodeInfo = c45372Et.A01;
        if (!accessibilityNodeInfo.isVisibleToUser()) {
            return false;
        }
        if (!accessibilityNodeInfo.isScreenReaderFocusable() && !accessibilityNodeInfo.isClickable() && !accessibilityNodeInfo.isLongClickable() && !accessibilityNodeInfo.isFocusable()) {
            List<AccessibilityNodeInfo.AccessibilityAction> actionList = accessibilityNodeInfo.getActionList();
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            int size = actionList.size();
            for (int i = 0; i < size; i++) {
                arrayListA0t.add(new C2HP(null, actionList.get(i), 0));
            }
            if ((arrayListA0t instanceof Collection) && arrayListA0t.isEmpty()) {
                return false;
            }
            Iterator it = arrayListA0t.iterator();
            while (it.hasNext()) {
                Object next = it.next();
                if (C12060fs.areEqual(next, C2HP.A06) || C12060fs.areEqual(next, C2HP.A0J) || C12060fs.areEqual(next, C2HP.A0G)) {
                }
            }
            return false;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0035  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.CharSequence A03(android.view.View r9, X.C45372Et r10) {
        /*
            r8 = this;
            if (r10 != 0) goto L12
            r2 = 0
            android.view.accessibility.AccessibilityNodeInfo r0 = android.view.accessibility.AccessibilityNodeInfo.obtain()
            X.2Et r1 = new X.2Et
            r1.<init>(r0)
            android.view.accessibility.AccessibilityNodeInfo r0 = r1.A01     // Catch: java.lang.NullPointerException -> L1e
            r9.onInitializeAccessibilityNodeInfo(r0)     // Catch: java.lang.NullPointerException -> L1e
            goto L1d
        L12:
            android.view.accessibility.AccessibilityNodeInfo r0 = r10.A01
            android.view.accessibility.AccessibilityNodeInfo r0 = android.view.accessibility.AccessibilityNodeInfo.obtain(r0)
            X.2Et r1 = new X.2Et
            r1.<init>(r0)
        L1d:
            r2 = r1
        L1e:
            r6 = 0
            if (r2 == 0) goto La9
            android.view.accessibility.AccessibilityNodeInfo r0 = r2.A01
            java.lang.CharSequence r7 = r0.getContentDescription()
            java.lang.CharSequence r4 = r2.A03()
            r5 = 0
            if (r4 == 0) goto L35
            int r0 = r4.length()
            r3 = 0
            if (r0 != 0) goto L36
        L35:
            r3 = 1
        L36:
            boolean r2 = r9 instanceof android.widget.EditText
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0l()
            if (r7 == 0) goto L4c
            int r1 = r7.length()
            if (r1 == 0) goto L4c
            if (r2 == 0) goto L48
            if (r3 == 0) goto La5
        L48:
            r0.append(r7)
            return r0
        L4c:
            if (r3 == 0) goto La5
            boolean r0 = r9 instanceof android.view.ViewGroup
            if (r0 == 0) goto La9
            java.lang.StringBuilder r4 = X.AnonymousClass000.A0l()
            android.view.ViewGroup r9 = (android.view.ViewGroup) r9
            int r3 = r9.getChildCount()
        L5c:
            if (r5 >= r3) goto L95
            android.view.View r2 = r9.getChildAt(r5)
            android.view.accessibility.AccessibilityNodeInfo r0 = android.view.accessibility.AccessibilityNodeInfo.obtain()
            X.2Et r1 = new X.2Et
            r1.<init>(r0)
            android.view.accessibility.AccessibilityNodeInfo r0 = r1.A01
            r2.onInitializeAccessibilityNodeInfo(r0)
            boolean r0 = r8.A01(r2, r1)
            if (r0 == 0) goto L92
            boolean r0 = r8.A02(r1)
            if (r0 != 0) goto L92
            java.lang.CharSequence r1 = r8.A03(r2, r6)
            if (r1 == 0) goto L92
            int r0 = r1.length()
            if (r0 == 0) goto L92
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0l()
            X.AnonymousClass002.A1E(r0, r1)
            X.AnonymousClass001.A1L(r4, r0)
        L92:
            int r5 = r5 + 1
            goto L5c
        L95:
            int r1 = r4.length()
            if (r1 <= 0) goto La0
            int r0 = r1 + (-2)
            r4.delete(r0, r1)
        La0:
            java.lang.String r0 = r4.toString()
            return r0
        La5:
            r0.append(r4)
            return r0
        La9:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45382Ev.A03(android.view.View, X.2Et):java.lang.CharSequence");
    }
}
