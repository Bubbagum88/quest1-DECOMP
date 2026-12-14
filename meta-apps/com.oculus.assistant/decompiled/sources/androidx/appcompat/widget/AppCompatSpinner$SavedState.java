package androidx.appcompat.widget;

import X.AnonymousClass000;
import android.os.Parcel;
import android.os.Parcelable;
import android.view.View;
import com.facebook.redex.PCreatorCreatorShape0S0000000;

/* loaded from: classes2.dex */
public final class AppCompatSpinner$SavedState extends View.BaseSavedState {
    public static final Parcelable.Creator CREATOR = new PCreatorCreatorShape0S0000000(0);
    public boolean A00;

    public AppCompatSpinner$SavedState(Parcel parcel) {
        super(parcel);
        this.A00 = AnonymousClass000.A0g(parcel.readByte());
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
