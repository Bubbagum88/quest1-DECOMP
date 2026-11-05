package com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard;

import androidx.annotation.Nullable;

/* loaded from: classes.dex */
public interface PreferenceAdapter {

    public interface TwoStringOperator {
        void op(String str, String str2);
    }

    public interface VoidOperator {
        void op();
    }

    void apply();

    void cancel();

    void get(TwoStringOperator twoStringOperator);

    @Nullable
    String getMessage();

    boolean isApplyEnabled();

    void reset();

    void setPending(@Nullable String str, VoidOperator voidOperator);
}
