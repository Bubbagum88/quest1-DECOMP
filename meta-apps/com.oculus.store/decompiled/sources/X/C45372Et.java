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
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.react.devsupport.inspector.FrameTimingsObserver;
import com.facebook.xzdecoder.XzInputStream;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.2Et, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45372Et {
    public int A00 = -1;
    public final AccessibilityNodeInfo A01;

    public C45372Et(AccessibilityNodeInfo accessibilityNodeInfo) {
        this.A01 = accessibilityNodeInfo;
    }

    public static String A00(int i) {
        if (i == 1) {
            return "ACTION_FOCUS";
        }
        if (i == 2) {
            return "ACTION_CLEAR_FOCUS";
        }
        switch (i) {
            case 4:
                return "ACTION_SELECT";
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return "ACTION_CLEAR_SELECTION";
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                return "ACTION_CLICK";
            case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                return "ACTION_LONG_CLICK";
            case StringTreeSet.FLAG_PAYLOAD_UNIT /* 64 */:
                return "ACTION_ACCESSIBILITY_FOCUS";
            case 128:
                return "ACTION_CLEAR_ACCESSIBILITY_FOCUS";
            case 256:
                return "ACTION_NEXT_AT_MOVEMENT_GRANULARITY";
            case 512:
                return "ACTION_PREVIOUS_AT_MOVEMENT_GRANULARITY";
            case 1024:
                return "ACTION_NEXT_HTML_ELEMENT";
            case 2048:
                return "ACTION_PREVIOUS_HTML_ELEMENT";
            case 4096:
                return "ACTION_SCROLL_FORWARD";
            case 8192:
                return "ACTION_SCROLL_BACKWARD";
            case 16384:
                return "ACTION_COPY";
            case XzInputStream.BUF_SIZE /* 32768 */:
                return "ACTION_PASTE";
            case FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT /* 65536 */:
                return "ACTION_CUT";
            case 131072:
                return "ACTION_SET_SELECTION";
            case 262144:
                return "ACTION_EXPAND";
            case 524288:
                return "ACTION_COLLAPSE";
            case 2097152:
                return "ACTION_SET_TEXT";
            case R.id.accessibilityActionMoveWindow:
                return "ACTION_MOVE_WINDOW";
            default:
                switch (i) {
                    case R.id.accessibilityActionShowOnScreen:
                        return "ACTION_SHOW_ON_SCREEN";
                    case R.id.accessibilityActionScrollToPosition:
                        return "ACTION_SCROLL_TO_POSITION";
                    case R.id.accessibilityActionScrollUp:
                        return "ACTION_SCROLL_UP";
                    case R.id.accessibilityActionScrollLeft:
                        return "ACTION_SCROLL_LEFT";
                    case R.id.accessibilityActionScrollDown:
                        return "ACTION_SCROLL_DOWN";
                    case R.id.accessibilityActionScrollRight:
                        return "ACTION_SCROLL_RIGHT";
                    case R.id.accessibilityActionContextClick:
                        return "ACTION_CONTEXT_CLICK";
                    case R.id.accessibilityActionSetProgress:
                        return "ACTION_SET_PROGRESS";
                    default:
                        switch (i) {
                            case R.id.accessibilityActionShowTooltip:
                                return "ACTION_SHOW_TOOLTIP";
                            case R.id.accessibilityActionHideTooltip:
                                return "ACTION_HIDE_TOOLTIP";
                            case R.id.accessibilityActionPageUp:
                                return "ACTION_PAGE_UP";
                            case R.id.accessibilityActionPageDown:
                                return "ACTION_PAGE_DOWN";
                            case R.id.accessibilityActionPageLeft:
                                return "ACTION_PAGE_LEFT";
                            case R.id.accessibilityActionPageRight:
                                return "ACTION_PAGE_RIGHT";
                            case R.id.accessibilityActionPressAndHold:
                                return "ACTION_PRESS_AND_HOLD";
                            default:
                                switch (i) {
                                    case R.id.accessibilityActionImeEnter:
                                        return "ACTION_IME_ENTER";
                                    case R.id.accessibilityActionDragStart:
                                        return "ACTION_DRAG_START";
                                    case R.id.accessibilityActionDragDrop:
                                        return "ACTION_DRAG_DROP";
                                    case R.id.accessibilityActionDragCancel:
                                        return "ACTION_DRAG_CANCEL";
                                    default:
                                        switch (i) {
                                            case R.id.accessibilityActionScrollInDirection:
                                                return "ACTION_SCROLL_IN_DIRECTION";
                                            case R.id.ALT:
                                                return "ACTION_SET_EXTENDED_SELECTION";
                                            default:
                                                return "ACTION_UNKNOWN";
                                        }
                                }
                        }
                }
        }
    }

    private List<Integer> A01(String str) {
        AccessibilityNodeInfo accessibilityNodeInfo = this.A01;
        ArrayList<Integer> integerArrayList = accessibilityNodeInfo.getExtras().getIntegerArrayList(str);
        if (integerArrayList != null) {
            return integerArrayList;
        }
        ArrayList<Integer> arrayList = new ArrayList<>();
        accessibilityNodeInfo.getExtras().putIntegerArrayList(str, arrayList);
        return arrayList;
    }

    public final CharSequence A02() {
        int i = Build.VERSION.SDK_INT;
        AccessibilityNodeInfo accessibilityNodeInfo = this.A01;
        return i >= 30 ? C2OK.A00(accessibilityNodeInfo) : accessibilityNodeInfo.getExtras().getCharSequence("androidx.view.accessibility.AccessibilityNodeInfoCompat.STATE_DESCRIPTION_KEY");
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r10v0, types: [java.util.AbstractCollection, java.util.AbstractList, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r7v0, types: [java.util.AbstractList, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r8v0, types: [java.util.AbstractList, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r9v0, types: [java.util.AbstractList, java.util.ArrayList] */
    public final CharSequence A03() {
        if (!(!A01("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_START_KEY").isEmpty())) {
            return this.A01.getText();
        }
        ?? A01 = A01("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_START_KEY");
        ?? A012 = A01("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_END_KEY");
        ?? A013 = A01("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_FLAGS_KEY");
        ?? A014 = A01("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ID_KEY");
        AccessibilityNodeInfo accessibilityNodeInfo = this.A01;
        SpannableString spannableString = new SpannableString(TextUtils.substring(accessibilityNodeInfo.getText(), 0, accessibilityNodeInfo.getText().length()));
        for (int i = 0; i < A01.size(); i++) {
            final int iIntValue = ((Number) A014.get(i)).intValue();
            final int i2 = accessibilityNodeInfo.getExtras().getInt("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ACTION_ID_KEY");
            spannableString.setSpan(new ClickableSpan(this, iIntValue, i2) { // from class: X.2KE
                public final int A00;
                public final int A01;
                public final C45372Et A02;

                {
                    this.A01 = iIntValue;
                    this.A02 = this;
                    this.A00 = i2;
                }

                @Override // android.text.style.ClickableSpan
                public final void onClick(View view) {
                    Bundle bundleA0J = AnonymousClass000.A0J();
                    bundleA0J.putInt("ACCESSIBILITY_CLICKABLE_SPAN_ID", this.A01);
                    C45372Et c45372Et = this.A02;
                    c45372Et.A01.performAction(this.A00, bundleA0J);
                }
            }, ((Number) A01.get(i)).intValue(), ((Number) A012.get(i)).intValue(), ((Number) A013.get(i)).intValue());
        }
        return spannableString;
    }

    public final void A04(C2HP c2hp) {
        this.A01.addAction((AccessibilityNodeInfo.AccessibilityAction) c2hp.A00);
    }

    public final void A05(CharSequence charSequence) {
        int i = Build.VERSION.SDK_INT;
        AccessibilityNodeInfo accessibilityNodeInfo = this.A01;
        if (i >= 30) {
            C2OK.A01(accessibilityNodeInfo, charSequence);
        } else {
            accessibilityNodeInfo.getExtras().putCharSequence("androidx.view.accessibility.AccessibilityNodeInfoCompat.STATE_DESCRIPTION_KEY", charSequence);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0012, code lost:
    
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
            boolean r0 = r5 instanceof X.C45372Et
            if (r0 == 0) goto L14
            X.2Et r5 = (X.C45372Et) r5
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
        throw new UnsupportedOperationException("Method not decompiled: X.C45372Et.equals(java.lang.Object):boolean");
    }

    public final int hashCode() {
        return AnonymousClass002.A0A(this.A01);
    }

    public final String toString() {
        boolean zA01;
        boolean zA03;
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(super.toString());
        Rect rectA0G = AnonymousClass000.A0G();
        AccessibilityNodeInfo accessibilityNodeInfo = this.A01;
        accessibilityNodeInfo.getBoundsInParent(rectA0G);
        sbA0l.append(AnonymousClass003.A0c("; boundsInParent: ", rectA0G));
        accessibilityNodeInfo.getBoundsInScreen(rectA0G);
        sbA0l.append(AnonymousClass003.A0c("; boundsInScreen: ", rectA0G));
        int i = Build.VERSION.SDK_INT;
        if (i >= 34) {
            C2MF.A02(rectA0G, accessibilityNodeInfo);
        } else {
            Rect rect = (Rect) accessibilityNodeInfo.getExtras().getParcelable("androidx.view.accessibility.AccessibilityNodeInfoCompat.BOUNDS_IN_WINDOW_KEY");
            if (rect != null) {
                rectA0G.set(rect.left, rect.top, rect.right, rect.bottom);
            }
        }
        sbA0l.append(AnonymousClass003.A0c("; boundsInWindow: ", rectA0G));
        sbA0l.append("; packageName: ");
        sbA0l.append(accessibilityNodeInfo.getPackageName());
        sbA0l.append("; className: ");
        sbA0l.append(accessibilityNodeInfo.getClassName());
        sbA0l.append("; text: ");
        sbA0l.append(A03());
        sbA0l.append("; error: ");
        sbA0l.append(accessibilityNodeInfo.getError());
        sbA0l.append("; maxTextLength: ");
        sbA0l.append(accessibilityNodeInfo.getMaxTextLength());
        sbA0l.append("; stateDescription: ");
        sbA0l.append(A02());
        sbA0l.append("; contentDescription: ");
        sbA0l.append(accessibilityNodeInfo.getContentDescription());
        sbA0l.append("; supplementalDescription: ");
        sbA0l.append(i >= 36 ? C2NQ.A02(accessibilityNodeInfo) : accessibilityNodeInfo.getExtras().getCharSequence("androidx.view.accessibility.AccessibilityNodeInfoCompat.SUPPLEMENTAL_DESCRIPTION_KEY"));
        sbA0l.append("; tooltipText: ");
        sbA0l.append(accessibilityNodeInfo.getTooltipText());
        sbA0l.append("; viewIdResName: ");
        sbA0l.append(accessibilityNodeInfo.getViewIdResourceName());
        sbA0l.append("; uniqueId: ");
        sbA0l.append(i >= 33 ? C2QE.A00(accessibilityNodeInfo) : accessibilityNodeInfo.getExtras().getString("androidx.view.accessibility.AccessibilityNodeInfoCompat.UNIQUE_ID_KEY"));
        sbA0l.append("; checkable: ");
        sbA0l.append(accessibilityNodeInfo.isCheckable());
        sbA0l.append("; checked: ");
        int checked = i >= 36 ? accessibilityNodeInfo.getChecked() : accessibilityNodeInfo.getExtras().getInt("androidx.view.accessibility.AccessibilityNodeInfoCompat.CHECKED_KEY", accessibilityNodeInfo.isChecked() ? 1 : 0);
        sbA0l.append(checked == 1 ? "TRUE" : checked == 2 ? "PARTIAL" : "FALSE");
        sbA0l.append("; fieldRequired: ");
        sbA0l.append(i >= 36 ? C2NQ.A03(accessibilityNodeInfo) : accessibilityNodeInfo.getExtras().getBoolean("androidx.view.accessibility.AccessibilityNodeInfoCompat.IS_REQUIRED_KEY"));
        sbA0l.append("; focusable: ");
        sbA0l.append(accessibilityNodeInfo.isFocusable());
        sbA0l.append("; focused: ");
        sbA0l.append(accessibilityNodeInfo.isFocused());
        sbA0l.append("; selected: ");
        sbA0l.append(accessibilityNodeInfo.isSelected());
        sbA0l.append("; clickable: ");
        sbA0l.append(accessibilityNodeInfo.isClickable());
        sbA0l.append("; longClickable: ");
        sbA0l.append(accessibilityNodeInfo.isLongClickable());
        sbA0l.append("; contextClickable: ");
        sbA0l.append(accessibilityNodeInfo.isContextClickable());
        sbA0l.append("; expandedState: ");
        int iA00 = i >= 36 ? C2NQ.A00(accessibilityNodeInfo) : accessibilityNodeInfo.getExtras().getInt("androidx.view.accessibility.AccessibilityNodeInfoCompat.EXPANDED_STATE_KEY", 0);
        sbA0l.append(iA00 != 0 ? iA00 != 1 ? iA00 != 2 ? iA00 != 3 ? "UNKNOWN" : "FULL" : "PARTIAL" : "COLLAPSED" : "UNDEFINED");
        sbA0l.append("; enabled: ");
        sbA0l.append(accessibilityNodeInfo.isEnabled());
        sbA0l.append("; password: ");
        sbA0l.append(accessibilityNodeInfo.isPassword());
        AbstractC10410d4.A0l("; scrollable: ", sbA0l, accessibilityNodeInfo.isScrollable());
        sbA0l.append("; containerTitle: ");
        sbA0l.append(i >= 34 ? C2MF.A01(accessibilityNodeInfo) : accessibilityNodeInfo.getExtras().getCharSequence("androidx.view.accessibility.AccessibilityNodeInfoCompat.CONTAINER_TITLE_KEY"));
        sbA0l.append("; granularScrollingSupported: ");
        Bundle extras = accessibilityNodeInfo.getExtras();
        boolean z = false;
        if (extras != null && (extras.getInt("androidx.view.accessibility.AccessibilityNodeInfoCompat.BOOLEAN_PROPERTY_KEY", 0) & 67108864) == 67108864) {
            z = true;
        }
        sbA0l.append(z);
        sbA0l.append("; importantForAccessibility: ");
        sbA0l.append(accessibilityNodeInfo.isImportantForAccessibility());
        sbA0l.append("; visible: ");
        sbA0l.append(accessibilityNodeInfo.isVisibleToUser());
        sbA0l.append("; isTextSelectable: ");
        if (i >= 33) {
            zA01 = C2QE.A01(accessibilityNodeInfo);
        } else {
            Bundle extras2 = accessibilityNodeInfo.getExtras();
            zA01 = false;
            if (extras2 != null && (extras2.getInt("androidx.view.accessibility.AccessibilityNodeInfoCompat.BOOLEAN_PROPERTY_KEY", 0) & 8388608) == 8388608) {
                zA01 = true;
            }
        }
        sbA0l.append(zA01);
        sbA0l.append("; accessibilityDataSensitive: ");
        if (i >= 34) {
            zA03 = C2MF.A03(accessibilityNodeInfo);
        } else {
            Bundle extras3 = accessibilityNodeInfo.getExtras();
            zA03 = false;
            if (extras3 != null && (extras3.getInt("androidx.view.accessibility.AccessibilityNodeInfoCompat.BOOLEAN_PROPERTY_KEY", 0) & 64) == 64) {
                zA03 = true;
            }
        }
        sbA0l.append(zA03);
        sbA0l.append("; [");
        List<AccessibilityNodeInfo.AccessibilityAction> actionList = accessibilityNodeInfo.getActionList();
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        int size = actionList.size();
        for (int i2 = 0; i2 < size; i2++) {
            arrayListA0t.add(new C2HP(null, actionList.get(i2), 0));
        }
        for (int i3 = 0; i3 < arrayListA0t.size(); i3++) {
            C2HP c2hp = (C2HP) arrayListA0t.get(i3);
            String strA00 = A00(((AccessibilityNodeInfo.AccessibilityAction) c2hp.A00).getId());
            if (strA00.equals("ACTION_UNKNOWN") && ((AccessibilityNodeInfo.AccessibilityAction) c2hp.A00).getLabel() != null) {
                strA00 = ((AccessibilityNodeInfo.AccessibilityAction) c2hp.A00).getLabel().toString();
            }
            sbA0l.append(strA00);
            if (i3 != AnonymousClass001.A0H(arrayListA0t)) {
                AnonymousClass000.A1Q(sbA0l);
            }
        }
        return AnonymousClass002.A0s(sbA0l);
    }
}
