package androidx.core.view.accessibility;

import android.R;
import android.graphics.Rect;
import android.os.Build;
import android.os.Bundle;
import android.text.SpannableString;
import android.text.TextUtils;
import android.text.style.ClickableSpan;
import android.view.View;
import android.view.accessibility.AccessibilityNodeInfo;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.core.view.accessibility.AccessibilityNodeInfoCompat;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0BS;
import kotlin.C0Ks;

/* loaded from: classes.dex */
public final class AccessibilityNodeInfoCompat {
    public final AccessibilityNodeInfo A00;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && (obj instanceof AccessibilityNodeInfoCompat)) {
                AccessibilityNodeInfo accessibilityNodeInfo = this.A00;
                AccessibilityNodeInfo accessibilityNodeInfo2 = ((AccessibilityNodeInfoCompat) obj).A00;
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

    private List<Integer> A00(String str) {
        AccessibilityNodeInfo accessibilityNodeInfo = this.A00;
        ArrayList<Integer> integerArrayList = accessibilityNodeInfo.getExtras().getIntegerArrayList(str);
        if (integerArrayList != null) {
            return integerArrayList;
        }
        ArrayList<Integer> A0m = AnonymousClass001.A0m();
        accessibilityNodeInfo.getExtras().putIntegerArrayList(str, A0m);
        return A0m;
    }

    public final void A01(@Nullable CharSequence charSequence) {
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

    public AccessibilityNodeInfoCompat(AccessibilityNodeInfo accessibilityNodeInfo) {
        this.A00 = accessibilityNodeInfo;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r5v0, types: [java.lang.StringBuilder] */
    /* JADX WARN: Type inference failed for: r6v0, types: [java.lang.CharSequence] */
    /* JADX WARN: Type inference failed for: r6v1, types: [java.lang.CharSequence] */
    /* JADX WARN: Type inference failed for: r6v3, types: [android.text.Spannable, android.text.SpannableString] */
    @NonNull
    public final String toString() {
        ?? text;
        List emptyList;
        String str;
        ?? A0g = AnonymousClass001.A0g();
        A0g.append(super.toString());
        Rect rect = new Rect();
        AccessibilityNodeInfo accessibilityNodeInfo = this.A00;
        accessibilityNodeInfo.getBoundsInParent(rect);
        A0g.append(AnonymousClass001.A0Y("; boundsInParent: ", rect));
        accessibilityNodeInfo.getBoundsInScreen(rect);
        A0g.append(AnonymousClass001.A0Y("; boundsInScreen: ", rect));
        A0g.append("; packageName: ");
        A0g.append(accessibilityNodeInfo.getPackageName());
        A0g.append("; className: ");
        A0g.append(accessibilityNodeInfo.getClassName());
        A0g.append("; text: ");
        if (!A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_START_KEY").isEmpty()) {
            List<Integer> A00 = A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_START_KEY");
            List<Integer> A002 = A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_END_KEY");
            List<Integer> A003 = A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_FLAGS_KEY");
            List<Integer> A004 = A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ID_KEY");
            text = new SpannableString(TextUtils.substring(accessibilityNodeInfo.getText(), 0, accessibilityNodeInfo.getText().length()));
            for (int i = 0; i < A00.size(); i++) {
                final int A06 = AnonymousClass001.A06(A004, i);
                final int i2 = accessibilityNodeInfo.getExtras().getInt("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ACTION_ID_KEY");
                text.setSpan(new ClickableSpan(this, A06, i2) { // from class: X.0BK
                    public final int A00;
                    public final int A01;
                    public final AccessibilityNodeInfoCompat A02;

                    {
                        this.A01 = A06;
                        this.A02 = this;
                        this.A00 = i2;
                    }

                    @Override // android.text.style.ClickableSpan
                    public final void onClick(@NonNull View view) {
                        Bundle A005 = AnonymousClass002.A00();
                        A005.putInt("ACCESSIBILITY_CLICKABLE_SPAN_ID", this.A01);
                        AccessibilityNodeInfoCompat accessibilityNodeInfoCompat = this.A02;
                        accessibilityNodeInfoCompat.A00.performAction(this.A00, A005);
                    }
                }, AnonymousClass001.A06(A00, i), AnonymousClass001.A06(A002, i), AnonymousClass001.A06(A003, i));
            }
        } else {
            text = accessibilityNodeInfo.getText();
        }
        A0g.append(text);
        A0g.append("; contentDescription: ");
        A0g.append(accessibilityNodeInfo.getContentDescription());
        A0g.append("; viewId: ");
        A0g.append(accessibilityNodeInfo.getViewIdResourceName());
        A0g.append("; checkable: ");
        A0g.append(accessibilityNodeInfo.isCheckable());
        A0g.append("; checked: ");
        A0g.append(accessibilityNodeInfo.isChecked());
        A0g.append("; focusable: ");
        A0g.append(accessibilityNodeInfo.isFocusable());
        A0g.append("; focused: ");
        A0g.append(accessibilityNodeInfo.isFocused());
        A0g.append("; selected: ");
        A0g.append(accessibilityNodeInfo.isSelected());
        A0g.append("; clickable: ");
        A0g.append(accessibilityNodeInfo.isClickable());
        A0g.append("; longClickable: ");
        A0g.append(accessibilityNodeInfo.isLongClickable());
        A0g.append("; enabled: ");
        A0g.append(accessibilityNodeInfo.isEnabled());
        A0g.append("; password: ");
        A0g.append(accessibilityNodeInfo.isPassword());
        A0g.append(C03K.A0H("; scrollable: ", accessibilityNodeInfo.isScrollable()));
        A0g.append("; [");
        List<AccessibilityNodeInfo.AccessibilityAction> actionList = accessibilityNodeInfo.getActionList();
        if (actionList != null) {
            emptyList = AnonymousClass001.A0m();
            int size = actionList.size();
            for (int i3 = 0; i3 < size; i3++) {
                emptyList.add(new C0BS(null, null, actionList.get(i3), 0));
            }
        } else {
            emptyList = Collections.emptyList();
        }
        for (int i4 = 0; i4 < emptyList.size(); i4++) {
            C0BS c0bs = (C0BS) emptyList.get(i4);
            int id = ((AccessibilityNodeInfo.AccessibilityAction) c0bs.A03).getId();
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
                    case 256:
                        str = "ACTION_NEXT_AT_MOVEMENT_GRANULARITY";
                        break;
                    case 512:
                        str = "ACTION_PREVIOUS_AT_MOVEMENT_GRANULARITY";
                        break;
                    case 1024:
                        str = "ACTION_NEXT_HTML_ELEMENT";
                        break;
                    case 2048:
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
                    case C0Ks.THEME /* 32768 */:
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
            if (str.equals("ACTION_UNKNOWN") && ((AccessibilityNodeInfo.AccessibilityAction) c0bs.A03).getLabel() != null) {
                str = ((AccessibilityNodeInfo.AccessibilityAction) c0bs.A03).getLabel().toString();
            }
            A0g.append(str);
            if (i4 != emptyList.size() - 1) {
                A0g.append(", ");
            }
        }
        return AnonymousClass001.A0Z("]", A0g);
    }
}
