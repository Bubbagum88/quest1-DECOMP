package com.oculus.panelapp.androiddialog.dialogs.custom;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.systemdialog.DialogCheckbox;
import com.oculus.systemdialog.DialogList;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.systemdialog.DialogSwitch;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.function.Consumer;
import java.util.function.Supplier;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class DialogResultSender {
    private static final String TAG = LoggingUtil.tag(DialogResultSender.class);

    @Nullable
    private final ListAdapter mAdapter;
    private final String mDialogId;

    @Nullable
    private final DialogResultHandler mDialogResultHandler;

    @Nullable
    private final Supplier<Boolean> mGetIsCheckboxSelected;

    @Nullable
    private final Supplier<List<String>> mGetSelectedSwitches;
    private final Consumer<JSONObject> mSendResult;

    DialogResultSender(Consumer<JSONObject> consumer, @Nullable ListAdapter listAdapter, @Nullable Supplier<List<String>> supplier, @Nullable Supplier<Boolean> supplier2, String str, @Nullable DialogResultHandler dialogResultHandler) {
        this.mSendResult = consumer;
        this.mAdapter = listAdapter;
        this.mGetSelectedSwitches = supplier;
        this.mGetIsCheckboxSelected = supplier2;
        this.mDialogId = str;
        this.mDialogResultHandler = dialogResultHandler;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v4, types: [java.util.List] */
    void send(String str, boolean z) {
        ArrayList arrayList;
        ArrayList arrayList2 = new ArrayList();
        ListAdapter listAdapter = this.mAdapter;
        if (listAdapter != null) {
            Iterator<String> it = listAdapter.getSelectedListItems().iterator();
            while (it.hasNext()) {
                arrayList2.add(it.next());
            }
        }
        ArrayList arrayList3 = new ArrayList();
        Supplier<List<String>> supplier = this.mGetSelectedSwitches;
        if (supplier == null) {
            arrayList = arrayList3;
        } else {
            ?? r1 = (List) supplier.get();
            if (r1 != 0) {
                arrayList = r1;
            } else {
                Log.e(TAG, "mGetSelectedSwitches.get() should not return a null");
                arrayList = arrayList3;
            }
        }
        Supplier<Boolean> supplier2 = this.mGetIsCheckboxSelected;
        DialogResult dialogResult = new DialogResult(this.mDialogId, str, z, supplier2 != null ? supplier2.get().booleanValue() : false, arrayList, arrayList2, new HashMap());
        DialogResultHandler dialogResultHandler = this.mDialogResultHandler;
        if (dialogResultHandler != null) {
            dialogResultHandler.handleDialogResult(dialogResult);
            return;
        }
        try {
            this.mSendResult.accept(dialogResult.toJson());
        } catch (JSONException e) {
            Log.e(TAG, "Unable to send result", e);
        }
    }

    void send(String str) {
        send(str, true);
    }

    void sendListSelectionChanged() {
        send(DialogList.DIALOG_LIST_SELECTION_CHANGE_ACTION, false);
    }

    void sendSwitchCheckedChanged() {
        send(DialogSwitch.DIALOG_SWITCH_CHECKED_CHANGE_ACTION, false);
    }

    void sendCheckboxCheckedChanged() {
        send(DialogCheckbox.DIALOG_CHECKBOX_CHECKED_CHANGE_ACTION, false);
    }
}
