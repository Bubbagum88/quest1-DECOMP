package androidx.activity.result;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C12060fs;
import X.C52562g4;
import android.content.Intent;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class ActivityResult implements Parcelable {
    public static final Parcelable.Creator<ActivityResult> CREATOR = C52562g4.A00(0);
    public final int A00;
    public final Intent A01;

    public ActivityResult(Intent intent, int i) {
        this.A00 = i;
        this.A01 = intent;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("ActivityResult{resultCode=");
        int i = this.A00;
        sbA0o.append(i != -1 ? i != 0 ? String.valueOf(i) : "RESULT_CANCELED" : "RESULT_OK");
        sbA0o.append(", data=");
        sbA0o.append(this.A01);
        return AnonymousClass002.A0q(sbA0o);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        C12060fs.A0P(parcel, 0);
        parcel.writeInt(this.A00);
        Intent intent = this.A01;
        parcel.writeInt(intent == null ? 0 : 1);
        if (intent != null) {
            intent.writeToParcel(parcel, i);
        }
    }
}
