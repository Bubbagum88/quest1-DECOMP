package X;

import android.R;
import android.graphics.Rect;
import android.os.Build;
import android.os.Bundle;
import android.text.SpannableString;
import android.text.TextUtils;
import android.text.style.ClickableSpan;
import android.view.View;
import android.view.accessibility.AccessibilityNodeInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.09R, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09R {
    public int A00 = -1;
    public final AccessibilityNodeInfo A01;

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0012, code lost:
    
        if (r0 != null) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(java.lang.Object r5) {
        /*
            r4 = this;
            r3 = 1
            if (r4 == r5) goto L23
            r2 = 0
            if (r5 == 0) goto L14
            boolean r0 = r5 instanceof X.C09R
            if (r0 == 0) goto L14
            X.09R r5 = (X.C09R) r5
            android.view.accessibility.AccessibilityNodeInfo r1 = r4.A01
            android.view.accessibility.AccessibilityNodeInfo r0 = r5.A01
            if (r1 != 0) goto L15
            if (r0 == 0) goto L1c
        L14:
            return r2
        L15:
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L1c
            return r2
        L1c:
            int r1 = r4.A00
            int r0 = r5.A00
            if (r1 == r0) goto L23
            return r2
        L23:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09R.equals(java.lang.Object):boolean");
    }

    private List A00(String str) {
        AccessibilityNodeInfo accessibilityNodeInfo = this.A01;
        ArrayList<Integer> integerArrayList = accessibilityNodeInfo.getExtras().getIntegerArrayList(str);
        if (integerArrayList != null) {
            return integerArrayList;
        }
        ArrayList<Integer> A0i = AnonymousClass000.A0i();
        accessibilityNodeInfo.getExtras().putIntegerArrayList(str, A0i);
        return A0i;
    }

    public final CharSequence A01() {
        boolean z = Build.VERSION.SDK_INT >= 30;
        AccessibilityNodeInfo accessibilityNodeInfo = this.A01;
        return z ? accessibilityNodeInfo.getStateDescription() : accessibilityNodeInfo.getExtras().getCharSequence("androidx.view.accessibility.AccessibilityNodeInfoCompat.STATE_DESCRIPTION_KEY");
    }

    public final CharSequence A02() {
        if (!(!A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_START_KEY").isEmpty())) {
            return this.A01.getText();
        }
        List A00 = A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_START_KEY");
        List A002 = A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_END_KEY");
        List A003 = A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_FLAGS_KEY");
        List A004 = A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ID_KEY");
        AccessibilityNodeInfo accessibilityNodeInfo = this.A01;
        SpannableString spannableString = new SpannableString(TextUtils.substring(accessibilityNodeInfo.getText(), 0, accessibilityNodeInfo.getText().length()));
        for (int i = 0; i < A00.size(); i++) {
            final int A06 = AnonymousClass000.A06(A004.get(i));
            final int i2 = accessibilityNodeInfo.getExtras().getInt("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ACTION_ID_KEY");
            spannableString.setSpan(new ClickableSpan(this, A06, i2) { // from class: X.09F
                public final int A00;
                public final int A01;
                public final C09R A02;

                @Override // android.text.style.ClickableSpan
                public final void onClick(View view) {
                    Bundle bundle = new Bundle();
                    bundle.putInt("ACCESSIBILITY_CLICKABLE_SPAN_ID", this.A01);
                    C09R c09r = this.A02;
                    c09r.A01.performAction(this.A00, bundle);
                }

                {
                    this.A01 = A06;
                    this.A02 = this;
                    this.A00 = i2;
                }
            }, AnonymousClass000.A06(A00.get(i)), AnonymousClass000.A06(A002.get(i)), AnonymousClass000.A06(A003.get(i)));
        }
        return spannableString;
    }

    public final List A03() {
        List<AccessibilityNodeInfo.AccessibilityAction> actionList = this.A01.getActionList();
        if (actionList == null) {
            return Collections.emptyList();
        }
        ArrayList A0i = AnonymousClass000.A0i();
        int size = actionList.size();
        for (int i = 0; i < size; i++) {
            A0i.add(new C09M(null, null, null, actionList.get(i), 0));
        }
        return A0i;
    }

    public final void A04(C09M c09m) {
        this.A01.addAction((AccessibilityNodeInfo.AccessibilityAction) c09m.A03);
    }

    public final void A05(CharSequence charSequence) {
        boolean z = Build.VERSION.SDK_INT >= 30;
        AccessibilityNodeInfo accessibilityNodeInfo = this.A01;
        if (z) {
            accessibilityNodeInfo.setStateDescription(charSequence);
        } else {
            accessibilityNodeInfo.getExtras().putCharSequence("androidx.view.accessibility.AccessibilityNodeInfoCompat.STATE_DESCRIPTION_KEY", charSequence);
        }
    }

    public final int hashCode() {
        return AnonymousClass000.A05(this.A01);
    }

    public C09R(AccessibilityNodeInfo accessibilityNodeInfo) {
        this.A01 = accessibilityNodeInfo;
    }

    public final String toString() {
        String str;
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(super.toString());
        Rect A04 = AnonymousClass001.A04();
        AccessibilityNodeInfo accessibilityNodeInfo = this.A01;
        accessibilityNodeInfo.getBoundsInParent(A04);
        A0e.append(AnonymousClass000.A0O("; boundsInParent: ", A04));
        accessibilityNodeInfo.getBoundsInScreen(A04);
        A0e.append(AnonymousClass000.A0O("; boundsInScreen: ", A04));
        A0e.append("; packageName: ");
        A0e.append(accessibilityNodeInfo.getPackageName());
        A0e.append("; className: ");
        A0e.append(accessibilityNodeInfo.getClassName());
        A0e.append("; text: ");
        A0e.append(A02());
        A0e.append("; contentDescription: ");
        A0e.append(accessibilityNodeInfo.getContentDescription());
        A0e.append("; viewId: ");
        A0e.append(accessibilityNodeInfo.getViewIdResourceName());
        A0e.append("; checkable: ");
        A0e.append(accessibilityNodeInfo.isCheckable());
        A0e.append("; checked: ");
        A0e.append(accessibilityNodeInfo.isChecked());
        A0e.append("; focusable: ");
        A0e.append(accessibilityNodeInfo.isFocusable());
        A0e.append("; focused: ");
        A0e.append(accessibilityNodeInfo.isFocused());
        A0e.append("; selected: ");
        A0e.append(accessibilityNodeInfo.isSelected());
        A0e.append("; clickable: ");
        A0e.append(accessibilityNodeInfo.isClickable());
        A0e.append("; longClickable: ");
        A0e.append(accessibilityNodeInfo.isLongClickable());
        A0e.append("; enabled: ");
        A0e.append(accessibilityNodeInfo.isEnabled());
        A0e.append("; password: ");
        A0e.append(accessibilityNodeInfo.isPassword());
        A0e.append(C000200j.A0O("; scrollable: ", accessibilityNodeInfo.isScrollable()));
        A0e.append("; [");
        List A03 = A03();
        for (int i = 0; i < A03.size(); i++) {
            C09M c09m = (C09M) A03.get(i);
            int id = ((AccessibilityNodeInfo.AccessibilityAction) c09m.A03).getId();
            if (id == 1) {
                str = "ACTION_FOCUS";
            } else if (id != 2) {
                switch (id) {
                    case 4:
                        str = "ACTION_SELECT";
                        break;
                    case 8:
                        str = "ACTION_CLEAR_SELECTION";
                        break;
                    case 16:
                        str = "ACTION_CLICK";
                        break;
                    case 32:
                        str = "ACTION_LONG_CLICK";
                        break;
                    case 64:
                        str = "ACTION_ACCESSIBILITY_FOCUS";
                        break;
                    case 128:
                        str = "ACTION_CLEAR_ACCESSIBILITY_FOCUS";
                        break;
                    case AbstractC06960gs.FLAG_TMP_DETACHED /* 256 */:
                        str = "ACTION_NEXT_AT_MOVEMENT_GRANULARITY";
                        break;
                    case AbstractC06960gs.FLAG_ADAPTER_POSITION_UNKNOWN /* 512 */:
                        str = "ACTION_PREVIOUS_AT_MOVEMENT_GRANULARITY";
                        break;
                    case 1024:
                        str = "ACTION_NEXT_HTML_ELEMENT";
                        break;
                    case AbstractC06960gs.FLAG_MOVED /* 2048 */:
                        str = "ACTION_PREVIOUS_HTML_ELEMENT";
                        break;
                    case 4096:
                        str = "ACTION_SCROLL_FORWARD";
                        break;
                    case 8192:
                        str = "ACTION_SCROLL_BACKWARD";
                        break;
                    case 16384:
                        str = "ACTION_COPY";
                        break;
                    case 32768:
                        str = "ACTION_PASTE";
                        break;
                    case 65536:
                        str = "ACTION_CUT";
                        break;
                    case 131072:
                        str = "ACTION_SET_SELECTION";
                        break;
                    case 262144:
                        str = "ACTION_EXPAND";
                        break;
                    case ApkUpdateInfoContract.STATE_TYPE_CANCELABLE /* 524288 */:
                        str = "ACTION_COLLAPSE";
                        break;
                    case ApkUpdateInfoContract.UPDATE_TYPE_PATCH /* 2097152 */:
                        str = "ACTION_SET_TEXT";
                        break;
                    case R.id.accessibilityActionMoveWindow:
                        str = "ACTION_MOVE_WINDOW";
                        break;
                    case R.id.accessibilityActionImeEnter:
                        str = "ACTION_IME_ENTER";
                        break;
                    default:
                        switch (id) {
                            case R.id.accessibilityActionShowOnScreen:
                                str = "ACTION_SHOW_ON_SCREEN";
                                break;
                            case R.id.accessibilityActionScrollToPosition:
                                str = "ACTION_SCROLL_TO_POSITION";
                                break;
                            case R.id.accessibilityActionScrollUp:
                                str = "ACTION_SCROLL_UP";
                                break;
                            case R.id.accessibilityActionScrollLeft:
                                str = "ACTION_SCROLL_LEFT";
                                break;
                            case R.id.accessibilityActionScrollDown:
                                str = "ACTION_SCROLL_DOWN";
                                break;
                            case R.id.accessibilityActionScrollRight:
                                str = "ACTION_SCROLL_RIGHT";
                                break;
                            case R.id.accessibilityActionContextClick:
                                str = "ACTION_CONTEXT_CLICK";
                                break;
                            case R.id.accessibilityActionSetProgress:
                                str = "ACTION_SET_PROGRESS";
                                break;
                            default:
                                switch (id) {
                                    case R.id.accessibilityActionShowTooltip:
                                        str = "ACTION_SHOW_TOOLTIP";
                                        break;
                                    case R.id.accessibilityActionHideTooltip:
                                        str = "ACTION_HIDE_TOOLTIP";
                                        break;
                                    case R.id.accessibilityActionPageUp:
                                        str = "ACTION_PAGE_UP";
                                        break;
                                    case R.id.accessibilityActionPageDown:
                                        str = "ACTION_PAGE_DOWN";
                                        break;
                                    case R.id.accessibilityActionPageLeft:
                                        str = "ACTION_PAGE_LEFT";
                                        break;
                                    case R.id.accessibilityActionPageRight:
                                        str = "ACTION_PAGE_RIGHT";
                                        break;
                                    case R.id.accessibilityActionPressAndHold:
                                        str = "ACTION_PRESS_AND_HOLD";
                                        break;
                                    default:
                                        str = "ACTION_UNKNOWN";
                                        break;
                                }
                        }
                }
            } else {
                str = "ACTION_CLEAR_FOCUS";
            }
            if (str.equals("ACTION_UNKNOWN") && ((AccessibilityNodeInfo.AccessibilityAction) c09m.A03).getLabel() != null) {
                str = ((AccessibilityNodeInfo.AccessibilityAction) c09m.A03).getLabel().toString();
            }
            A0e.append(str);
            if (i != A03.size() - 1) {
                A0e.append(", ");
            }
        }
        return AnonymousClass000.A0P("]", A0e);
    }
}
