package com.oculus.panelapp.controlbar;

import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OverflowMenu {

    @VisibleForTesting
    public static final String CONTROL_BAR_ICON_BUTTONS = "iconButtons";

    @VisibleForTesting
    public static final String CONTROL_BAR_TEXT_BUTTONS = "textButtons";
    private final List<IconMenuItem> mIconMenuItems;
    private final List<TextMenuItem> mTextMenuItems;

    public OverflowMenu(List<TextMenuItem> list, List<IconMenuItem> list2) {
        this.mTextMenuItems = list;
        this.mIconMenuItems = list2;
    }

    @Nullable
    public static OverflowMenu fromJson(@Nullable JSONObject jSONObject) throws JSONException {
        if (jSONObject == null) {
            return null;
        }
        ArrayList arrayList = new ArrayList();
        JSONArray jSONArrayOptJSONArray = jSONObject.optJSONArray(CONTROL_BAR_TEXT_BUTTONS);
        if (jSONArrayOptJSONArray != null) {
            for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
                arrayList.add(TextMenuItem.fromJson(jSONArrayOptJSONArray.getJSONObject(i)));
            }
        }
        ArrayList arrayList2 = new ArrayList();
        JSONArray jSONArrayOptJSONArray2 = jSONObject.optJSONArray(CONTROL_BAR_ICON_BUTTONS);
        if (jSONArrayOptJSONArray2 != null) {
            for (int i2 = 0; i2 < jSONArrayOptJSONArray2.length(); i2++) {
                arrayList2.add(IconMenuItem.fromJson(jSONArrayOptJSONArray2.getJSONObject(i2)));
            }
        }
        return new OverflowMenu(arrayList, arrayList2);
    }

    public List<TextMenuItem> getTextMenuItems() {
        return this.mTextMenuItems;
    }

    public List<IconMenuItem> getIconMenuItems() {
        return this.mIconMenuItems;
    }
}
