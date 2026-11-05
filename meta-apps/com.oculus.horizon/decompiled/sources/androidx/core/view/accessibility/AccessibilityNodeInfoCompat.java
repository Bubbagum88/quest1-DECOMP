package androidx.core.view.accessibility;

import android.graphics.Rect;
import android.os.Build;
import android.os.Bundle;
import android.text.SpannableString;
import android.text.Spanned;
import android.text.TextUtils;
import android.text.style.ClickableSpan;
import android.util.SparseArray;
import android.view.View;
import android.view.accessibility.AccessibilityNodeInfo;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.core.view.accessibility.AccessibilityNodeInfoCompat;
import com.facebook.FacebookSdk;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.horizon.R;
import com.squareup.okhttp.internal.framed.Http2;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C02h;
import kotlin.C0B4;

/* loaded from: classes.dex */
public final class AccessibilityNodeInfoCompat {
    public static int A01;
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
        ArrayList<Integer> arrayListA0j = AnonymousClass000.A0j();
        accessibilityNodeInfo.getExtras().putIntegerArrayList(str, arrayListA0j);
        return arrayListA0j;
    }

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public final void A01(View view, CharSequence charSequence) {
        int length;
        int iKeyAt;
        if (Build.VERSION.SDK_INT < 26) {
            AccessibilityNodeInfo accessibilityNodeInfo = this.A00;
            accessibilityNodeInfo.getExtras().remove("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_START_KEY");
            accessibilityNodeInfo.getExtras().remove("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_END_KEY");
            accessibilityNodeInfo.getExtras().remove("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_FLAGS_KEY");
            accessibilityNodeInfo.getExtras().remove("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ID_KEY");
            SparseArray sparseArray = (SparseArray) view.getTag(R.id.tag_accessibility_clickable_spans);
            if (sparseArray != null) {
                ArrayList arrayListA0j = AnonymousClass000.A0j();
                for (int i = 0; i < sparseArray.size(); i++) {
                    if (((WeakReference) sparseArray.valueAt(i)).get() == null) {
                        arrayListA0j.add(Integer.valueOf(i));
                    }
                }
                for (int i2 = 0; i2 < arrayListA0j.size(); i2++) {
                    sparseArray.remove(((Integer) arrayListA0j.get(i2)).intValue());
                }
            }
            if (charSequence instanceof Spanned) {
                Spanned spanned = (Spanned) charSequence;
                ClickableSpan[] clickableSpanArr = (ClickableSpan[]) spanned.getSpans(0, charSequence.length(), ClickableSpan.class);
                if (clickableSpanArr == null || (length = clickableSpanArr.length) <= 0) {
                    return;
                }
                accessibilityNodeInfo.getExtras().putInt("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ACTION_ID_KEY", R.id.accessibility_action_clickable_span);
                SparseArray sparseArray2 = (SparseArray) view.getTag(R.id.tag_accessibility_clickable_spans);
                if (sparseArray2 == null) {
                    sparseArray2 = new SparseArray();
                    view.setTag(R.id.tag_accessibility_clickable_spans, sparseArray2);
                }
                int i3 = 0;
                do {
                    ClickableSpan clickableSpan = clickableSpanArr[i3];
                    if (sparseArray2 != null) {
                        for (int i4 = 0; i4 < sparseArray2.size(); i4++) {
                            if (clickableSpan.equals(((WeakReference) sparseArray2.valueAt(i4)).get())) {
                                iKeyAt = sparseArray2.keyAt(i4);
                                break;
                            }
                        }
                        iKeyAt = A01;
                        A01 = iKeyAt + 1;
                    } else {
                        iKeyAt = A01;
                        A01 = iKeyAt + 1;
                    }
                    sparseArray2.put(iKeyAt, new WeakReference(clickableSpanArr[i3]));
                    ClickableSpan clickableSpan2 = clickableSpanArr[i3];
                    A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_START_KEY").add(Integer.valueOf(spanned.getSpanStart(clickableSpan2)));
                    A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_END_KEY").add(Integer.valueOf(spanned.getSpanEnd(clickableSpan2)));
                    A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_FLAGS_KEY").add(Integer.valueOf(spanned.getSpanFlags(clickableSpan2)));
                    A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ID_KEY").add(Integer.valueOf(iKeyAt));
                    i3++;
                } while (i3 < length);
            }
        }
    }

    public final void A02(@Nullable CharSequence charSequence) {
        int i = Build.VERSION.SDK_INT;
        AccessibilityNodeInfo accessibilityNodeInfo = this.A00;
        if (i >= 28) {
            accessibilityNodeInfo.setPaneTitle(charSequence);
        } else {
            accessibilityNodeInfo.getExtras().putCharSequence("androidx.view.accessibility.AccessibilityNodeInfoCompat.PANE_TITLE_KEY", charSequence);
        }
    }

    public final void A03(@Nullable CharSequence charSequence) {
        boolean z = Build.VERSION.SDK_INT >= 30;
        AccessibilityNodeInfo accessibilityNodeInfo = this.A00;
        if (z) {
            accessibilityNodeInfo.setStateDescription(charSequence);
        } else {
            accessibilityNodeInfo.getExtras().putCharSequence("androidx.view.accessibility.AccessibilityNodeInfoCompat.STATE_DESCRIPTION_KEY", charSequence);
        }
    }

    public final void A04(boolean z) {
        if (Build.VERSION.SDK_INT >= 28) {
            this.A00.setHeading(z);
            return;
        }
        Bundle extras = this.A00.getExtras();
        if (extras != null) {
            extras.putInt("androidx.view.accessibility.AccessibilityNodeInfoCompat.BOOLEAN_PROPERTY_KEY", (z ? 2 : 0) | (extras.getInt("androidx.view.accessibility.AccessibilityNodeInfoCompat.BOOLEAN_PROPERTY_KEY", 0) & (-3)));
        }
    }

    public final void A05(boolean z) {
        if (Build.VERSION.SDK_INT >= 28) {
            this.A00.setScreenReaderFocusable(z);
            return;
        }
        Bundle extras = this.A00.getExtras();
        if (extras != null) {
            extras.putInt("androidx.view.accessibility.AccessibilityNodeInfoCompat.BOOLEAN_PROPERTY_KEY", (z ? 1 : 0) | (extras.getInt("androidx.view.accessibility.AccessibilityNodeInfoCompat.BOOLEAN_PROPERTY_KEY", 0) & (-2)));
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
        List listEmptyList;
        String string;
        ?? A0b = AnonymousClass000.A0b();
        A0b.append(super.toString());
        Rect rect = new Rect();
        AccessibilityNodeInfo accessibilityNodeInfo = this.A00;
        accessibilityNodeInfo.getBoundsInParent(rect);
        A0b.append(AnonymousClass000.A0T("; boundsInParent: ", rect));
        accessibilityNodeInfo.getBoundsInScreen(rect);
        A0b.append(AnonymousClass000.A0T("; boundsInScreen: ", rect));
        A0b.append("; packageName: ");
        A0b.append(accessibilityNodeInfo.getPackageName());
        A0b.append("; className: ");
        A0b.append(accessibilityNodeInfo.getClassName());
        A0b.append("; text: ");
        if (!A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_START_KEY").isEmpty()) {
            List<Integer> listA00 = A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_START_KEY");
            List<Integer> listA002 = A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_END_KEY");
            List<Integer> listA003 = A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_FLAGS_KEY");
            List<Integer> listA004 = A00("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ID_KEY");
            text = new SpannableString(TextUtils.substring(accessibilityNodeInfo.getText(), 0, accessibilityNodeInfo.getText().length()));
            for (int i = 0; i < listA00.size(); i++) {
                final int iIntValue = listA004.get(i).intValue();
                final int i2 = accessibilityNodeInfo.getExtras().getInt("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ACTION_ID_KEY");
                text.setSpan(new ClickableSpan(this, iIntValue, i2) { // from class: X.0Ax
                    public final int A00;
                    public final int A01;
                    public final AccessibilityNodeInfoCompat A02;

                    {
                        this.A01 = iIntValue;
                        this.A02 = this;
                        this.A00 = i2;
                    }

                    @Override // android.text.style.ClickableSpan
                    public final void onClick(@NonNull View view) {
                        Bundle bundleA06 = AnonymousClass000.A06();
                        bundleA06.putInt("ACCESSIBILITY_CLICKABLE_SPAN_ID", this.A01);
                        AccessibilityNodeInfoCompat accessibilityNodeInfoCompat = this.A02;
                        accessibilityNodeInfoCompat.A00.performAction(this.A00, bundleA06);
                    }
                }, listA00.get(i).intValue(), listA002.get(i).intValue(), listA003.get(i).intValue());
            }
        } else {
            text = accessibilityNodeInfo.getText();
        }
        A0b.append(text);
        A0b.append("; contentDescription: ");
        A0b.append(accessibilityNodeInfo.getContentDescription());
        A0b.append("; viewId: ");
        A0b.append(accessibilityNodeInfo.getViewIdResourceName());
        A0b.append("; checkable: ");
        A0b.append(accessibilityNodeInfo.isCheckable());
        A0b.append("; checked: ");
        A0b.append(accessibilityNodeInfo.isChecked());
        A0b.append("; focusable: ");
        A0b.append(accessibilityNodeInfo.isFocusable());
        A0b.append("; focused: ");
        A0b.append(accessibilityNodeInfo.isFocused());
        A0b.append("; selected: ");
        A0b.append(accessibilityNodeInfo.isSelected());
        A0b.append("; clickable: ");
        A0b.append(accessibilityNodeInfo.isClickable());
        A0b.append("; longClickable: ");
        A0b.append(accessibilityNodeInfo.isLongClickable());
        A0b.append("; enabled: ");
        A0b.append(accessibilityNodeInfo.isEnabled());
        A0b.append("; password: ");
        A0b.append(accessibilityNodeInfo.isPassword());
        A0b.append(C003303x.A0F("; scrollable: ", accessibilityNodeInfo.isScrollable()));
        A0b.append("; [");
        List<AccessibilityNodeInfo.AccessibilityAction> actionList = accessibilityNodeInfo.getActionList();
        if (actionList != null) {
            listEmptyList = AnonymousClass000.A0j();
            int size = actionList.size();
            for (int i3 = 0; i3 < size; i3++) {
                listEmptyList.add(AnonymousClass000.A08(actionList.get(i3), 0));
            }
        } else {
            listEmptyList = Collections.emptyList();
        }
        for (int i4 = 0; i4 < listEmptyList.size(); i4++) {
            C0B4 c0b4 = (C0B4) listEmptyList.get(i4);
            int id = ((AccessibilityNodeInfo.AccessibilityAction) c0b4.A00).getId();
            if (id == 1) {
                string = "ACTION_FOCUS";
            } else if (id != 2) {
                switch (id) {
                    case 4:
                        string = "ACTION_SELECT";
                        break;
                    case 8:
                        string = "ACTION_CLEAR_SELECTION";
                        break;
                    case 16:
                        string = "ACTION_CLICK";
                        break;
                    case 32:
                        string = "ACTION_LONG_CLICK";
                        break;
                    case 64:
                        string = "ACTION_ACCESSIBILITY_FOCUS";
                        break;
                    case FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE /* 128 */:
                        string = "ACTION_CLEAR_ACCESSIBILITY_FOCUS";
                        break;
                    case 256:
                        string = "ACTION_NEXT_AT_MOVEMENT_GRANULARITY";
                        break;
                    case 512:
                        string = "ACTION_PREVIOUS_AT_MOVEMENT_GRANULARITY";
                        break;
                    case 1024:
                        string = "ACTION_NEXT_HTML_ELEMENT";
                        break;
                    case 2048:
                        string = "ACTION_PREVIOUS_HTML_ELEMENT";
                        break;
                    case 4096:
                        string = "ACTION_SCROLL_FORWARD";
                        break;
                    case 8192:
                        string = "ACTION_SCROLL_BACKWARD";
                        break;
                    case Http2.INITIAL_MAX_FRAME_SIZE /* 16384 */:
                        string = "ACTION_COPY";
                        break;
                    case 32768:
                        string = "ACTION_PASTE";
                        break;
                    case 65536:
                        string = "ACTION_CUT";
                        break;
                    case 131072:
                        string = "ACTION_SET_SELECTION";
                        break;
                    case 262144:
                        string = "ACTION_EXPAND";
                        break;
                    case ApkUpdateInfoContract.STATE_TYPE_CANCELABLE /* 524288 */:
                        string = "ACTION_COLLAPSE";
                        break;
                    case ApkUpdateInfoContract.UPDATE_TYPE_PATCH /* 2097152 */:
                        string = "ACTION_SET_TEXT";
                        break;
                    case android.R.id.accessibilityActionMoveWindow:
                        string = "ACTION_MOVE_WINDOW";
                        break;
                    case android.R.id.accessibilityActionImeEnter:
                        string = "ACTION_IME_ENTER";
                        break;
                    default:
                        switch (id) {
                            case android.R.id.accessibilityActionShowOnScreen:
                                string = "ACTION_SHOW_ON_SCREEN";
                                break;
                            case android.R.id.accessibilityActionScrollToPosition:
                                string = "ACTION_SCROLL_TO_POSITION";
                                break;
                            case android.R.id.accessibilityActionScrollUp:
                                string = "ACTION_SCROLL_UP";
                                break;
                            case android.R.id.accessibilityActionScrollLeft:
                                string = "ACTION_SCROLL_LEFT";
                                break;
                            case android.R.id.accessibilityActionScrollDown:
                                string = "ACTION_SCROLL_DOWN";
                                break;
                            case android.R.id.accessibilityActionScrollRight:
                                string = "ACTION_SCROLL_RIGHT";
                                break;
                            case android.R.id.accessibilityActionContextClick:
                                string = "ACTION_CONTEXT_CLICK";
                                break;
                            case android.R.id.accessibilityActionSetProgress:
                                string = "ACTION_SET_PROGRESS";
                                break;
                            default:
                                switch (id) {
                                    case android.R.id.accessibilityActionShowTooltip:
                                        string = "ACTION_SHOW_TOOLTIP";
                                        break;
                                    case android.R.id.accessibilityActionHideTooltip:
                                        string = "ACTION_HIDE_TOOLTIP";
                                        break;
                                    case android.R.id.accessibilityActionPageUp:
                                        string = "ACTION_PAGE_UP";
                                        break;
                                    case android.R.id.accessibilityActionPageDown:
                                        string = "ACTION_PAGE_DOWN";
                                        break;
                                    case android.R.id.accessibilityActionPageLeft:
                                        string = "ACTION_PAGE_LEFT";
                                        break;
                                    case android.R.id.accessibilityActionPageRight:
                                        string = "ACTION_PAGE_RIGHT";
                                        break;
                                    case android.R.id.accessibilityActionPressAndHold:
                                        string = "ACTION_PRESS_AND_HOLD";
                                        break;
                                    default:
                                        string = "ACTION_UNKNOWN";
                                        break;
                                }
                        }
                }
            } else {
                string = "ACTION_CLEAR_FOCUS";
            }
            if (string.equals("ACTION_UNKNOWN") && ((AccessibilityNodeInfo.AccessibilityAction) c0b4.A00).getLabel() != null) {
                string = ((AccessibilityNodeInfo.AccessibilityAction) c0b4.A00).getLabel().toString();
            }
            A0b.append(string);
            if (i4 != listEmptyList.size() - 1) {
                A0b.append(", ");
            }
        }
        return AnonymousClass000.A0U("]", A0b);
    }
}
