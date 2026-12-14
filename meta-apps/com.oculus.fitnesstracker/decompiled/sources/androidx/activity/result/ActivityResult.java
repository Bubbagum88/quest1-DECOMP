package androidx.activity.result;

import X.AnonymousClass000;
import android.content.Intent;
import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.redex.IDxCreatorShape8S0000000;

/* loaded from: classes.dex */
public final class ActivityResult implements Parcelable {
    public static final Parcelable.Creator CREATOR = new IDxCreatorShape8S0000000(11);
    public final int A00;
    public final Intent A01;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("ActivityResult{resultCode=");
        int i = this.A00;
        A0h.append(i != -1 ? i != 0 ? String.valueOf(i) : "RESULT_CANCELED" : "RESULT_OK");
        A0h.append(", data=");
        A0h.append(this.A01);
        return AnonymousClass000.A0S(A0h);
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
