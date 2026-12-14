package com.oculus.assistant.service.api.attention;

import X.C0S9;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.aidl.OVRServiceInterface;

/* loaded from: classes2.dex */
public interface IOculusAssistantAttentionListener extends IInterface {
    boolean A4B(String str);

    boolean A4V(boolean z);

    boolean A4W(AssistantInteractionState assistantInteractionState);

    boolean A4y(String str, boolean z);

    public abstract class Stub extends Binder implements IOculusAssistantAttentionListener {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        /* JADX WARN: Multi-variable type inference failed */
        /* JADX WARN: Type inference failed for: r0v15 */
        /* JADX WARN: Type inference failed for: r0v16, types: [int] */
        /* JADX WARN: Type inference failed for: r0v17 */
        /* JADX WARN: Type inference failed for: r0v18 */
        /* JADX WARN: Type inference failed for: r0v19 */
        /* JADX WARN: Type inference failed for: r0v20 */
        /* JADX WARN: Type inference failed for: r0v21 */
        /* JADX WARN: Type inference failed for: r0v7 */
        /* JADX WARN: Type inference failed for: r7v0, types: [android.os.Parcel] */
        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            ?? r0;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface("com.oculus.assistant.service.api.attention.IOculusAssistantAttentionListener");
                    switch (i) {
                        case 1:
                            r0 = A4W((AssistantInteractionState) C0S9.A0U(parcel, AssistantInteractionState.CREATOR));
                            break;
                        case 2:
                            parcel.readFloat();
                            r0 = 0;
                            break;
                        case 3:
                            r0 = A4y(parcel.readString(), parcel.readInt() != 0);
                            break;
                        case 4:
                            r0 = A4B(parcel.readString());
                            break;
                        case 5:
                            r0 = A4V(parcel.readInt() != 0);
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                            Parcelable.Creator creator = AssistantErrorType.CREATOR;
                            if (parcel.readInt() != 0) {
                                creator.createFromParcel(parcel);
                            }
                            r0 = 0;
                            break;
                        case 7:
                            parcel.readString();
                            r0 = 0;
                            break;
                    }
                    parcel2.writeNoException();
                    parcel2.writeInt(r0);
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString("com.oculus.assistant.service.api.attention.IOculusAssistantAttentionListener");
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public Stub() {
            attachInterface(this, "com.oculus.assistant.service.api.attention.IOculusAssistantAttentionListener");
        }
    }
}
