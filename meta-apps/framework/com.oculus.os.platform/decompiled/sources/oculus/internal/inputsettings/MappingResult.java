package oculus.internal.inputsettings;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.List;

/* loaded from: classes.dex */
public class MappingResult implements Parcelable {
    public static final Parcelable.Creator<MappingResult> CREATOR = new Parcelable.Creator<MappingResult>() { // from class: oculus.internal.inputsettings.MappingResult.1
        @Override // android.os.Parcelable.Creator
        public MappingResult createFromParcel(Parcel parcel) {
            MappingResult mappingResult = new MappingResult();
            mappingResult.readFromParcel(parcel);
            return mappingResult;
        }

        @Override // android.os.Parcelable.Creator
        public MappingResult[] newArray(int i) {
            return new MappingResult[i];
        }
    };
    public List<String> errors;
    public int status;

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.status);
        parcel.writeStringList(this.errors);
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
            this.status = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.errors = parcel.createStringArrayList();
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
