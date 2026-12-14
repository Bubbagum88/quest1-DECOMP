package oculus.internal.remote;

import android.os.Parcel;
import android.os.Parcelable;
import android.util.Log;
import java.util.EnumSet;
import java.util.Iterator;
import java.util.Set;
import oculus.internal.log.Utils;

/* loaded from: classes.dex */
public final class RemoteStatus implements Parcelable {
    public static final Parcelable.Creator<RemoteStatus> CREATOR = new Parcelable.Creator<RemoteStatus>() { // from class: oculus.internal.remote.RemoteStatus.1
        @Override // android.os.Parcelable.Creator
        public RemoteStatus createFromParcel(Parcel parcel) {
            return new RemoteStatus(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public RemoteStatus[] newArray(int i) {
            return new RemoteStatus[i];
        }
    };
    private static final String TAG = "RemoteStatus";
    public int batteryLevel;
    private BrightnessLevel brightness;
    private Set<Error> errors;
    public String firmwareVersion;
    public String hardwareRev;
    public String identifier;
    public double lastConnectedTimestamp;
    public Model model;
    public String serialNum;
    private Status status;
    private TrackingStatus tracking;

    private enum Status {
        DISABLED,
        SEARCHING,
        UPDATING,
        CONNECTED_ACTIVE,
        CONNECTED_INACTIVE,
        BLOCKED,
        CONNECTING;

        private static Status[] values = values();

        static Status fromInt(int i) {
            return values[i];
        }
    }

    private enum Error {
        BATTERY_CHARGING,
        BATTERY_DEAD,
        UPDATE_REQUIRED,
        UPDATE_FAILED,
        TRACKING_FAILED;

        private static Error[] values = values();

        static Error fromInt(int i) {
            return values[i];
        }
    }

    public enum Model {
        CONTROLLER_LCON,
        CONTROLLER_JEDI,
        CONTROLLER_STARLET,
        STYLUS_PROTO,
        CONTROLLER_PACIFIC,
        CONTROLLER_RUBY,
        CONTROLLER_RAVEN;

        private static Model[] values = values();

        static Model fromInt(int i) {
            return values[i];
        }
    }

    public enum TrackingStatus {
        ERROR,
        NONE,
        ORIENTATION,
        POSITION;

        private static TrackingStatus[] values = values();

        static TrackingStatus fromInt(int i) {
            return values[i];
        }
    }

    public enum BrightnessLevel {
        GOOD,
        VERY_BRIGHT,
        VERY_DARK;

        private static BrightnessLevel[] values = values();

        static BrightnessLevel fromInt(int i) {
            return values[i];
        }
    }

    public RemoteStatus() {
    }

    private RemoteStatus(Parcel parcel) {
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.identifier);
        parcel.writeString(this.firmwareVersion);
        parcel.writeString(this.hardwareRev);
        parcel.writeString(this.serialNum);
        parcel.writeDouble(this.lastConnectedTimestamp);
        parcel.writeInt(this.batteryLevel);
        parcel.writeInt(this.status.ordinal());
        parcel.writeInt(this.errors.size());
        Iterator<Error> it = this.errors.iterator();
        while (it.hasNext()) {
            parcel.writeInt(it.next().ordinal());
        }
        parcel.writeInt(this.model.ordinal());
        parcel.writeInt(this.tracking.ordinal());
        parcel.writeInt(this.brightness.ordinal());
    }

    public void readFromParcel(Parcel parcel) {
        this.identifier = parcel.readString();
        this.firmwareVersion = parcel.readString();
        this.hardwareRev = parcel.readString();
        this.serialNum = parcel.readString();
        this.lastConnectedTimestamp = parcel.readDouble();
        this.batteryLevel = parcel.readInt();
        this.status = Status.fromInt(parcel.readInt());
        this.errors = EnumSet.noneOf(Error.class);
        for (int readInt = parcel.readInt(); readInt > 0; readInt--) {
            this.errors.add(Error.fromInt(parcel.readInt()));
        }
        this.model = Model.fromInt(parcel.readInt());
        this.tracking = TrackingStatus.fromInt(parcel.readInt());
        this.brightness = BrightnessLevel.fromInt(parcel.readInt());
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public boolean isConnected() {
        return this.status == Status.CONNECTED_ACTIVE || this.status == Status.CONNECTED_INACTIVE;
    }

    public boolean isUpdating() {
        return this.status == Status.UPDATING;
    }

    public boolean isDisabled() {
        return this.status == Status.DISABLED;
    }

    public boolean isSearching() {
        return this.status == Status.SEARCHING;
    }

    public boolean isConnecting() {
        return this.status == Status.CONNECTING;
    }

    public TrackingStatus getTrackingStatus() {
        return this.tracking;
    }

    public BrightnessLevel getBrightnessLevel() {
        return this.brightness;
    }

    public boolean isDisconnected() {
        switch (this.status) {
            case DISABLED:
            case SEARCHING:
                break;
            case BLOCKED:
            case CONNECTED_ACTIVE:
            case CONNECTED_INACTIVE:
            case UPDATING:
            case CONNECTING:
                break;
            default:
                Log.wtf(TAG, "isDisconnected(): unhandled state " + this.status.ordinal() + Utils.DEFAULT_HEXSTR_SEPARATOR + this.status.name());
                break;
        }
        return false;
    }

    public boolean isBatteryCharging() {
        return this.status == Status.BLOCKED && this.errors.contains(Error.BATTERY_CHARGING);
    }

    public boolean isBatteryDead() {
        return this.status == Status.BLOCKED && this.errors.contains(Error.BATTERY_DEAD);
    }

    public boolean isUpdateRequired() {
        return this.status == Status.BLOCKED && this.errors.contains(Error.UPDATE_REQUIRED) && this.errors.size() == 1;
    }

    public boolean isUpdateFailed() {
        return this.status == Status.BLOCKED && this.errors.contains(Error.UPDATE_FAILED) && !this.errors.contains(Error.BATTERY_DEAD);
    }

    public Model getModel() {
        return this.model;
    }
}
