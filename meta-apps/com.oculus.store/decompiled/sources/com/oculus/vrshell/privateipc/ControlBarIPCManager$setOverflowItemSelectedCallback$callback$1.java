package com.oculus.vrshell.privateipc;

import X.AbstractC10410d4;
import X.AbstractC16610p2;
import X.C12060fs;
import X.C18D;
import X.C1GP;
import X.C1H7;
import X.C24921Ft;
import android.os.Binder;
import android.os.IBinder;
import android.os.Parcel;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class ControlBarIPCManager$setOverflowItemSelectedCallback$callback$1 extends Binder implements IControlBarActionCallback {
    public final /* synthetic */ C1GP A00;

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public ControlBarIPCManager$setOverflowItemSelectedCallback$callback$1(C1GP c1gp) {
        this();
        this.A00 = c1gp;
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this;
    }

    @Override // android.os.Binder
    public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
        C1H7 c1h7A00;
        if (i >= 1) {
            if (i <= 16777215) {
                parcel.enforceInterface("com.oculus.vrshell.privateipc.IControlBarActionCallback");
                if (i == 1) {
                    String string = parcel.readString();
                    C12060fs.A0P(string, 0);
                    try {
                        C24921Ft c24921Ft = this.A00.A00.get();
                        if (c24921Ft != null && (c1h7A00 = c24921Ft.A00()) != null) {
                            c1h7A00.A0G("onControlBarAction", AbstractC16610p2.A01(new JSONObject(string)));
                            return true;
                        }
                        return true;
                    } catch (JSONException e) {
                        C18D.A03("ReactActivity", AbstractC10410d4.A0G("Cannot parse control bar action value: ", string), e);
                        return true;
                    }
                }
            } else if (i == 1598968902) {
                parcel2.writeString("com.oculus.vrshell.privateipc.IControlBarActionCallback");
                return true;
            }
        }
        return super.onTransact(i, parcel, parcel2, i2);
    }

    public ControlBarIPCManager$setOverflowItemSelectedCallback$callback$1() {
        attachInterface(this, "com.oculus.vrshell.privateipc.IControlBarActionCallback");
    }
}
