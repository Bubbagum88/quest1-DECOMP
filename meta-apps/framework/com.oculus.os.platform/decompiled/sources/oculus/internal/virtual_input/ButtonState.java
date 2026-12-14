package oculus.internal.virtual_input;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class ButtonState implements Parcelable {
    public static final Parcelable.Creator<ButtonState> CREATOR = new Parcelable.Creator<ButtonState>() { // from class: oculus.internal.virtual_input.ButtonState.1
        @Override // android.os.Parcelable.Creator
        public ButtonState createFromParcel(Parcel parcel) {
            ButtonState buttonState = new ButtonState();
            buttonState.readFromParcel(parcel);
            return buttonState;
        }

        @Override // android.os.Parcelable.Creator
        public ButtonState[] newArray(int i) {
            return new ButtonState[i];
        }
    };
    public float analogValue;
    public int button;
    public int state;

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.button);
        parcel.writeInt(this.state);
        parcel.writeFloat(this.analogValue);
        int dataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(dataPosition);
        parcel.writeInt(dataPosition2 - dataPosition);
        parcel.setDataPosition(dataPosition2);
    }

    public final void readFromParcel(Parcel parcel) {
        int dataPosition = parcel.dataPosition();
        int readInt = parcel.readInt();
        if (readInt < 0) {
            return;
        }
        try {
            this.button = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.state = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.analogValue = parcel.readFloat();
            if (parcel.dataPosition() - dataPosition >= readInt) {
            }
        } finally {
            parcel.setDataPosition(dataPosition + readInt);
        }
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }
}
