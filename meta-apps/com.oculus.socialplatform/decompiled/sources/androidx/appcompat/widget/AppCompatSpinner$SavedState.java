package androidx.appcompat.widget;

import android.os.Parcel;
import android.os.Parcelable;
import android.view.View;
import androidx.appcompat.widget.AppCompatSpinner$SavedState;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class AppCompatSpinner$SavedState extends View.BaseSavedState {
    public static final Parcelable.Creator<AppCompatSpinner$SavedState> CREATOR = new Parcelable.Creator<AppCompatSpinner$SavedState>() { // from class: X.4X9
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ AppCompatSpinner$SavedState createFromParcel(Parcel parcel) {
            return new AppCompatSpinner$SavedState(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ AppCompatSpinner$SavedState[] newArray(int i) {
            return new AppCompatSpinner$SavedState[i];
        }
    };
    public boolean A00;

    public AppCompatSpinner$SavedState(Parcel parcel) {
        super(parcel);
        this.A00 = AnonymousClass001.A1O(parcel.readByte());
    }

    @Override // android.view.View.BaseSavedState, android.view.AbsSavedState, android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        super.writeToParcel(parcel, i);
        parcel.writeByte(this.A00 ? (byte) 1 : (byte) 0);
    }

    public AppCompatSpinner$SavedState(Parcelable parcelable) {
        super(parcelable);
    }
}
