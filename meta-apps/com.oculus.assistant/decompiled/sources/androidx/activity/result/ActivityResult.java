package androidx.activity.result;

import X.AnonymousClass000;
import android.content.Intent;
import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.redex.IDxCreatorShape4S0000000;

/* loaded from: classes.dex */
public final class ActivityResult implements Parcelable {
    public static final Parcelable.Creator CREATOR = new IDxCreatorShape4S0000000(11);
    public final int A00;
    public final Intent A01;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("ActivityResult{resultCode=");
        int i = this.A00;
        A0O.append(i != -1 ? i != 0 ? String.valueOf(i) : "RESULT_CANCELED" : "RESULT_OK");
        A0O.append(", data=");
        A0O.append(this.A01);
        return AnonymousClass000.A0I(A0O);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel dest, int flags) {
        dest.writeInt(this.A00);
        Intent intent = this.A01;
        dest.writeInt(intent == null ? 0 : 1);
        if (intent != null) {
            intent.writeToParcel(dest, flags);
        }
    }

    public ActivityResult(Intent resultCode, int data) {
        this.A00 = data;
        this.A01 = resultCode;
    }

    public ActivityResult(Parcel in) {
        Intent intent;
        this.A00 = in.readInt();
        if (in.readInt() == 0) {
            intent = null;
        } else {
            intent = (Intent) Intent.CREATOR.createFromParcel(in);
        }
        this.A01 = intent;
    }
}
