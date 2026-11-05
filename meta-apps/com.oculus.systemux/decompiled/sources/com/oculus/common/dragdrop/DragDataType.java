package com.oculus.common.dragdrop;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderContract;
import com.oculus.systemdialog.DialogDefinitionBase;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum DragDataType {
    Application(CapabilitiesProviderContract.APPLICATION_PATH),
    Custom(DialogDefinitionBase.DIALOG_TYPE_CUSTOM_VALUE);

    private final String mIPCString;

    DragDataType(String str) {
        this.mIPCString = str;
    }

    public String getIPCString() {
        return this.mIPCString;
    }

    @Nullable
    public static DragDataType getDragDataType(String str) {
        for (DragDataType dragDataType : values()) {
            if (dragDataType.getIPCString().equals(str)) {
                return dragDataType;
            }
        }
        return null;
    }
}
