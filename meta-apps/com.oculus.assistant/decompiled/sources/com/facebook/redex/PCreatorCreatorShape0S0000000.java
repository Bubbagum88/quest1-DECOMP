package com.facebook.redex;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.appcompat.widget.AppCompatSpinner$SavedState;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.StaggeredGridLayoutManager;
import androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem;
import com.facebook.auth.viewercontext.ViewerContext;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.assistant.service.api.attention.AssistantErrorType;
import com.oculus.assistant.service.api.attention.AssistantInteractionState;
import com.oculus.library.model.Image;
import com.oculus.library.model.InputDevice;

/* loaded from: classes2.dex */
public class PCreatorCreatorShape0S0000000 implements Parcelable.Creator {
    public final int A00;

    public PCreatorCreatorShape0S0000000(int i) {
        this.A00 = i;
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        switch (this.A00) {
            case 0:
                return new AppCompatSpinner$SavedState(parcel);
            case 1:
                return new LinearLayoutManager.SavedState(parcel);
            case 2:
                return new StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem(parcel);
            case 3:
                return new StaggeredGridLayoutManager.SavedState(parcel);
            case 4:
                return new ViewerContext(parcel);
            case 5:
                try {
                    return AssistantErrorType.valueOf(AssistantErrorType.class, parcel.readString());
                } catch (IllegalArgumentException unused) {
                    return AssistantErrorType.UNKNOWN;
                }
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                try {
                    return AssistantInteractionState.valueOf(AssistantInteractionState.class, parcel.readString());
                } catch (IllegalArgumentException unused2) {
                    return AssistantInteractionState.UNKNOWN;
                }
            case 7:
                return new Image(parcel);
            case 8:
                return new InputDevice(parcel);
            default:
                return null;
        }
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
        switch (this.A00) {
            case 0:
                return new AppCompatSpinner$SavedState[i];
            case 1:
                return new LinearLayoutManager.SavedState[i];
            case 2:
                return new StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem[i];
            case 3:
                return new StaggeredGridLayoutManager.SavedState[i];
            case 4:
                return new ViewerContext[i];
            case 5:
                return new AssistantErrorType[i];
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                return new AssistantInteractionState[i];
            case 7:
                return new Image[i];
            case 8:
                return new InputDevice[i];
            default:
                return new Object[0];
        }
    }
}
