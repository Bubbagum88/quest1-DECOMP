package com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface PhysicalTrackedKeyboardMetadata {
    @Nullable
    String getIconForItem(String str);

    List<KeyboardListItem> getInstalledKeyboards();

    List<KeyboardListItem> getListForCurrentStep();

    String getTitleForCurrentStep();

    void goBack();

    boolean isFirstStep();

    boolean isLastStep(String str);

    void setSelection(String str);

    public static class KeyboardListItem {
        String displayName;
        String id;

        public KeyboardListItem(String str, String str2) {
            this.id = str;
            this.displayName = str2;
        }
    }
}
