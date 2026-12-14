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
import com.facebook.proxygen.HTTPTransportCallback;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.08h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C010708h {
    public final AccessibilityNodeInfo A00;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && (obj instanceof C010708h)) {
                AccessibilityNodeInfo accessibilityNodeInfo = this.A00;
                AccessibilityNodeInfo accessibilityNodeInfo2 = ((C010708h) obj).A00;
                if (accessibilityNodeInfo == null) {
                    if (accessibilityNodeInfo2 != null) {
                    }
                } else if (!accessibilityNodeInfo.equals(accessibilityNodeInfo2)) {
                    return false;
                }
            }
            return false;
        }
        return true;
    }

    private List A00(String str) {
        AccessibilityNodeInfo accessibilityNodeInfo = this.A00;
        ArrayList<Integer> integerArrayList = accessibilityNodeInfo.getExtras().getIntegerArrayList(str);
        if (integerArrayList != null) {
            return integerArrayList;
        }
        ArrayList<Integer> A0R = AnonymousClass000.A0R();
        accessibilityNodeInfo.getExtras().putIntegerArrayList(str, A0R);
        return A0R;
    }

    public final void A01(CharSequence charSequence) {
        boolean z = Build.VERSION.SDK_INT >= 30;
        AccessibilityNodeInfo accessibilityNodeInfo = this.A00;
        if (z) {
            accessibilityNodeInfo.setStateDescription(charSequence);
        } else {
            accessibilityNodeInfo.getExtras().putCharSequence("androidx.view.accessibility.AccessibilityNodeInfoCompat.STATE_DESCRIPTION_KEY", charSequence);
        }
    }

    public final int hashCode() {
        AccessibilityNodeInfo accessibilityNodeInfo = this.A00;
        if (accessibilityNodeInfo == null) {
            return 0;
        }
        return accessibilityNodeInfo.hashCode();
    }

    public C010708h(AccessibilityNodeInfo accessibilityNodeInfo) {
        this.A00 = accessibilityNodeInfo;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r4v0, types: [java.lang.StringBuilder] */
    /* JADX WARN: Type inference failed for: r6v0, types: [java.lang.CharSequence] */
    /* JADX WARN: Type inference failed for: r6v1, types: [java.lang.CharSequence] */
    /* JADX WARN: Type inference failed for: r6v3, types: [android.text.Spannable, android.text.SpannableString] */
    public final String toString() {
        ?? text;
        List emptyList;
        String str;
        ?? A0L = AnonymousClass000.A0L();
        A0L.append(super.toString());
        Rect rect = new Rect();
        AccessibilityNodeInfo accessibilityNodeInfo = this.A00;
        accessibilityNodeInfo.getBoundsInParent(rect);
        A0L.append(AnonymousClass000.A0F("; boundsInParent: ", rect));
        accessibilityNodeInfo.getBoundsInScreen(rect);
        A0L.append(AnonymousClass000.A0F("; boundsInScreen: ", rect));
        A0L.append("; packageName: ");
        A0L.append(accessibilityNodeInfo.getPackageName());
        A0L.append("; className: ");
        A0L.append(accessibilityNodeInfo.getClassName());
        A0L.append("; text: ");
        if (!A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_START_KEY").isEmpty()) {
            List A00 = A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_START_KEY");
            List A002 = A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_END_KEY");
            List A003 = A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_FLAGS_KEY");
            List A004 = A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ID_KEY");
            text = new SpannableString(TextUtils.substring(accessibilityNodeInfo.getText(), 0, accessibilityNodeInfo.getText().length()));
            for (int i = 0; i < A00.size(); i++) {
                final int intValue = ((Integer) A004.get(i)).intValue();
                final int i2 = accessibilityNodeInfo.getExtras().getInt("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ACTION_ID_KEY");
                text.setSpan(new ClickableSpan(this, intValue, i2) { // from class: X.08V
                    public final int A00;
                    public final int A01;
                    public final C010708h A02;

                    @Override // android.text.style.ClickableSpan
                    public final void onClick(View view) {
                        Bundle bundle = new Bundle();
                        bundle.putInt("ACCESSIBILITY_CLICKABLE_SPAN_ID", this.A01);
                        C010708h c010708h = this.A02;
                        c010708h.A00.performAction(this.A00, bundle);
                    }

                    {
                        this.A01 = intValue;
                        this.A02 = this;
                        this.A00 = i2;
                    }
                }, ((Integer) A00.get(i)).intValue(), ((Integer) A002.get(i)).intValue(), ((Integer) A003.get(i)).intValue());
            }
        } else {
            text = accessibilityNodeInfo.getText();
        }
        A0L.append(text);
        A0L.append("; contentDescription: ");
        A0L.append(accessibilityNodeInfo.getContentDescription());
        A0L.append("; viewId: ");
        A0L.append(accessibilityNodeInfo.getViewIdResourceName());
        A0L.append("; checkable: ");
        A0L.append(accessibilityNodeInfo.isCheckable());
        A0L.append("; checked: ");
        A0L.append(accessibilityNodeInfo.isChecked());
        A0L.append("; focusable: ");
        A0L.append(accessibilityNodeInfo.isFocusable());
        A0L.append("; focused: ");
        A0L.append(accessibilityNodeInfo.isFocused());
        A0L.append("; selected: ");
        A0L.append(accessibilityNodeInfo.isSelected());
        A0L.append("; clickable: ");
        A0L.append(accessibilityNodeInfo.isClickable());
        A0L.append("; longClickable: ");
        A0L.append(accessibilityNodeInfo.isLongClickable());
        A0L.append("; enabled: ");
        A0L.append(accessibilityNodeInfo.isEnabled());
        A0L.append("; password: ");
        A0L.append(accessibilityNodeInfo.isPassword());
        A0L.append(AnonymousClass002.A0B("; scrollable: ", accessibilityNodeInfo.isScrollable()));
        A0L.append("; [");
        List<AccessibilityNodeInfo.AccessibilityAction> actionList = accessibilityNodeInfo.getActionList();
        if (actionList != null) {
            emptyList = AnonymousClass000.A0R();
            int size = actionList.size();
            for (int i3 = 0; i3 < size; i3++) {
                emptyList.add(AnonymousClass000.A06(actionList.get(i3), 0));
            }
        } else {
            emptyList = Collections.emptyList();
        }
        for (int i4 = 0; i4 < emptyList.size(); i4++) {
            C010208c c010208c = (C010208c) emptyList.get(i4);
            int id = ((AccessibilityNodeInfo.AccessibilityAction) c010208c.A00).getId();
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
                    case HTTPTransportCallback.BODY_BYTES_GENERATED /* 64 */:
                        str = "ACTION_ACCESSIBILITY_FOCUS";
                        break;
                    case 128:
                        str = "ACTION_CLEAR_ACCESSIBILITY_FOCUS";
                        break;
                    case C1L6.FLAG_TMP_DETACHED /* 256 */:
                        str = "ACTION_NEXT_AT_MOVEMENT_GRANULARITY";
                        break;
                    case 512:
                        str = "ACTION_PREVIOUS_AT_MOVEMENT_GRANULARITY";
                        break;
                    case 1024:
                        str = "ACTION_NEXT_HTML_ELEMENT";
                        break;
                    case C1L6.FLAG_MOVED /* 2048 */:
                        str = "ACTION_PREVIOUS_HTML_ELEMENT";
                        break;
                    case 4096:
                        str = "ACTION_SCROLL_FORWARD";
                        break;
                    case C1L6.FLAG_BOUNCED_FROM_HIDDEN_LIST /* 8192 */:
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
                    case 524288:
                        str = "ACTION_COLLAPSE";
                        break;
                    case 2097152:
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
            if (str.equals("ACTION_UNKNOWN") && ((AccessibilityNodeInfo.AccessibilityAction) c010208c.A00).getLabel() != null) {
                str = ((AccessibilityNodeInfo.AccessibilityAction) c010208c.A00).getLabel().toString();
            }
            A0L.append(str);
            if (i4 != emptyList.size() - 1) {
                A0L.append(", ");
            }
        }
        return AnonymousClass000.A0G("]", A0L);
    }
}
