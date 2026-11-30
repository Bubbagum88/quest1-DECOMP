package com.oculus.panelapp.keyboardv2.assistant;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.util.Log;
import android.widget.LinearLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.keyboardv2.KeyCode;
import com.oculus.panelapp.keyboardv2.Keyboard;
import com.oculus.panelapp.keyboardv2.KeyboardView;
import com.oculus.panelapp.keyboardv2.R;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TypeaheadPanelView extends LinearLayout {
    private static final String TAG = "TypeaheadPanelView";
    public List<Keyboard.Key> mEmojiSuggestionKeys;
    private boolean mIsEmojiLayout;
    private boolean mIsExpandedLayout;
    public List<Keyboard.Key> mTypeaheadKeys;
    public KeyboardView mTypeaheadSubView;

    public TypeaheadPanelView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mTypeaheadKeys = new ArrayList();
        this.mEmojiSuggestionKeys = new ArrayList();
        this.mIsEmojiLayout = false;
        this.mIsExpandedLayout = false;
        Log.i(TAG, "TypeaheadPanelView created");
    }

    public final void setTypeaheadView(boolean z, boolean z2, boolean z3) {
        int i;
        int i2;
        this.mIsEmojiLayout = z;
        this.mIsExpandedLayout = z3;
        if (z3) {
            i = z ? R.xml.typeahead_emoji_expanded_v3 : R.xml.typeahead_expanded_v3;
        } else {
            i = z ? R.xml.typeahead_emoji_v3 : R.xml.typeahead_v3;
        }
        if (z2) {
            if (z3) {
                i2 = z ? R.xml.typeahead_emoji_expanded_v4 : R.xml.typeahead_expanded_v4;
            } else {
                i2 = z ? R.xml.typeahead_emoji_v4 : R.xml.typeahead_v4;
            }
            i = i2;
        }
        Keyboard keyboard = new Keyboard(getContext(), i);
        this.mTypeaheadSubView.setKeyboard(keyboard);
        this.mTypeaheadKeys.clear();
        this.mEmojiSuggestionKeys.clear();
        for (Keyboard.Key key : keyboard.getKeys()) {
            if (KeyCode.WORD_PREDICTION.value == key.codes.get(0).intValue()) {
                if ("emoji_suggestion".equals(key.tag)) {
                    this.mEmojiSuggestionKeys.add(key);
                } else {
                    this.mTypeaheadKeys.add(key);
                }
            }
        }
    }

    private void clear() {
        Iterator<Keyboard.Key> it = this.mTypeaheadKeys.iterator();
        while (it.hasNext()) {
            updateKey(it.next(), "", false);
        }
        Iterator<Keyboard.Key> it2 = this.mEmojiSuggestionKeys.iterator();
        while (it2.hasNext()) {
            updateKey(it2.next(), "", false);
        }
        invalidateKeys();
    }

    public final void setSuggestions(String str, String str2, String[] strArr, boolean z, boolean[] zArr, boolean z2, boolean z3, boolean z4, boolean z5) {
        if (z5) {
            updateKeysForAutocorrect(str, str2, strArr, z, zArr, z2);
        } else {
            updateKeysForTypeahead(str2, strArr);
        }
        if (z2 && !str2.isEmpty()) {
            addDividersBetweenSuggestions(getContext(), z4, z3);
        }
        invalidateKeys();
    }

    private void updateKeysForTypeahead(String str, String[] strArr) {
        if (str.isEmpty()) {
            clear();
            return;
        }
        updateKey(this.mTypeaheadKeys.get(0), str, false);
        int iMin = Math.min(this.mTypeaheadKeys.size() - 1, strArr.length);
        int i = 0;
        while (i < iMin) {
            int i2 = i + 1;
            updateKey(this.mTypeaheadKeys.get(i2), strArr[i], false);
            i = i2;
        }
        while (true) {
            iMin++;
            if (iMin >= this.mTypeaheadKeys.size()) {
                return;
            } else {
                updateKey(this.mTypeaheadKeys.get(iMin), "", false);
            }
        }
    }

    private void updateKeysForAutocorrect(String str, String str2, String[] strArr, boolean z, boolean[] zArr, boolean z2) {
        int i;
        int i2;
        int i3 = 0;
        for (int i4 = 0; i4 < this.mTypeaheadKeys.size(); i4++) {
            Keyboard.Key key = this.mTypeaheadKeys.get(i4);
            TypeaheadKeyType typeaheadKeyTypeValueFromTag = TypeaheadKeyType.valueFromTag(key.tag);
            if (typeaheadKeyTypeValueFromTag == TypeaheadKeyType.PRIMARY_SUGGESTION && !str2.isEmpty()) {
                updateKey(key, str2, zArr != null && zArr.length > 0 && zArr[0]);
                if (z) {
                    Context context = getContext();
                    if (z2) {
                        i2 = R.drawable.keyboard_typeahead_key_background_v4;
                    } else {
                        i2 = R.drawable.keyboard_key_background_secondary_v3;
                    }
                    Drawable drawable = context.getDrawable(i2);
                    if (drawable != null) {
                        key.keyBackground = drawable;
                    }
                }
            } else if (typeaheadKeyTypeValueFromTag == TypeaheadKeyType.TYPED_SUGGESTION && !str.isEmpty()) {
                updateKey(key, str, false, true, false);
            } else if (i3 < strArr.length) {
                updateKey(key, strArr[i3], zArr != null && zArr.length > (i = i3 + 1) && zArr[i]);
                i3++;
            } else {
                updateKey(key, "", false, false, true);
            }
        }
    }

    public final void setEmojiSuggestions(Context context, String[] strArr, boolean z, boolean z2, boolean z3) {
        int i;
        if (strArr == null) {
            return;
        }
        boolean z4 = strArr.length > 0;
        if (this.mIsEmojiLayout != z4 || this.mIsExpandedLayout != z3) {
            setTypeaheadView(z4, z, z3);
        }
        int iMin = Math.min(this.mEmojiSuggestionKeys.size(), strArr.length);
        for (int i2 = 0; i2 < iMin; i2++) {
            updateKey(this.mEmojiSuggestionKeys.get(i2), strArr[i2], false);
            this.mEmojiSuggestionKeys.get(i2).keyBackground = context.getDrawable(R.drawable.keyboard_key_overlay_typeahead_v4);
        }
        for (int i3 = iMin + 1; i3 < this.mEmojiSuggestionKeys.size(); i3++) {
            updateKey(this.mEmojiSuggestionKeys.get(i3), "", false);
        }
        if (z4 && z) {
            List<Keyboard.Key> list = this.mEmojiSuggestionKeys;
            Keyboard.Key key = list.get(list.size() - 1);
            if (z2) {
                i = R.drawable.keyboard_key_overlay_typeahead_top_right_corner_straight_v4;
            } else {
                i = R.drawable.keyboard_key_overlay_typeahead_top_right_corner_v4;
            }
            key.keyBackground = context.getDrawable(i);
        }
        invalidateEmojiKeys();
    }

    private void updateKey(Keyboard.Key key, String str, boolean z) {
        updateKey(key, str, z, false, false);
    }

    private static void updateKey(Keyboard.Key key, String str, boolean z, boolean z2, boolean z3) {
        key.label = str;
        key.text = str;
        key.fromAutocorrection = z;
        key.labelInQuotes = z2;
        key.disabled = z3;
        key.keyBackground = null;
    }

    public void invalidateKeys() {
        Iterator<Keyboard.Key> it = this.mTypeaheadKeys.iterator();
        while (it.hasNext()) {
            this.mTypeaheadSubView.invalidateKey(it.next());
        }
    }

    public void invalidateEmojiKeys() {
        Iterator<Keyboard.Key> it = this.mEmojiSuggestionKeys.iterator();
        while (it.hasNext()) {
            this.mTypeaheadSubView.invalidateKey(it.next());
        }
    }

    private void addDividerAfterNthSuggestion(Context context, boolean z, int i) {
        int i2;
        Keyboard.Key key = this.mTypeaheadKeys.get(0);
        if (z) {
            i2 = R.drawable.keyboard_key_overlay_typeahead_top_left_corner_straight_v4;
        } else {
            i2 = R.drawable.keyboard_key_overlay_typeahead_top_left_corner_v4;
        }
        key.keyBackground = context.getDrawable(i2);
    }

    private void addDividerBeforeNthSuggestion(Context context, boolean z, int i) {
        int i2;
        Keyboard.Key key = this.mTypeaheadKeys.get(i);
        if (z) {
            i2 = R.drawable.keyboard_key_overlay_typeahead_top_right_corner_straight_v4;
        } else {
            i2 = R.drawable.keyboard_key_overlay_typeahead_top_right_corner_v4;
        }
        key.keyBackground = context.getDrawable(i2);
    }

    private void addDividerBeforeNthNonBorderSuggestion(Context context, int i) {
        this.mTypeaheadKeys.get(2).keyBackground = context.getDrawable(R.drawable.keyboard_key_overlay_typeahead_top_right_corner_straight_v4);
    }

    private void addDividersBetweenSuggestions(Context context, boolean z, boolean z2) {
        addDividerAfterNthSuggestion(context, z, 0);
        if (!z2) {
            addDividerBeforeNthSuggestion(context, z, this.mTypeaheadKeys.size() - 1);
        }
        if (this.mIsExpandedLayout) {
            addDividerBeforeNthNonBorderSuggestion(context, 2);
        }
    }
}
