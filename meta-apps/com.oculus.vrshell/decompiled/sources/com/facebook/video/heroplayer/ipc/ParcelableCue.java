package com.facebook.video.heroplayer.ipc;

import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ParcelableCue implements Parcelable {
    public static final Parcelable.Creator<ParcelableCue> CREATOR = new Parcelable.Creator<ParcelableCue>() { // from class: com.facebook.video.heroplayer.ipc.ParcelableCue.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ParcelableCue[] newArray(int i) {
            return new ParcelableCue[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ParcelableCue createFromParcel(Parcel parcel) {
            return new ParcelableCue(parcel);
        }
    };
    public CharSequence mCueText;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public ParcelableCue() {
    }

    public ParcelableCue(CharSequence charSequence) {
        this.mCueText = charSequence;
    }

    public ParcelableCue(Parcel parcel) {
        this.mCueText = (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        TextUtils.writeToParcel(this.mCueText, parcel, 0);
    }
}
