package androidx.fragment.app;

import android.annotation.SuppressLint;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import androidx.fragment.app.FragmentManager$LaunchedFragmentInfo;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public class FragmentManager$LaunchedFragmentInfo implements Parcelable {
    public static final Parcelable.Creator<FragmentManager$LaunchedFragmentInfo> CREATOR = new Parcelable.Creator<FragmentManager$LaunchedFragmentInfo>() { // from class: X.0DA
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ FragmentManager$LaunchedFragmentInfo createFromParcel(Parcel parcel) {
            return new FragmentManager$LaunchedFragmentInfo(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ FragmentManager$LaunchedFragmentInfo[] newArray(int i) {
            return new FragmentManager$LaunchedFragmentInfo[i];
        }
    };
    public int A00;
    public String A01;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.A01);
        parcel.writeInt(this.A00);
    }

    public FragmentManager$LaunchedFragmentInfo(@NonNull Parcel parcel) {
        this.A01 = parcel.readString();
        this.A00 = parcel.readInt();
    }

    public FragmentManager$LaunchedFragmentInfo(@NonNull String str, int i) {
        this.A01 = str;
        this.A00 = i;
    }
}
