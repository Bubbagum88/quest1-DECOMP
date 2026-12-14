package oculus.internal;

import android.os.Parcel;
import android.os.ResultReceiver;

/* loaded from: classes.dex */
public class ResultReceiverUtils {
    public static ResultReceiver getCrossPackageReceiver(ResultReceiver resultReceiver) {
        Parcel obtain = Parcel.obtain();
        resultReceiver.writeToParcel(obtain, 0);
        obtain.setDataPosition(0);
        ResultReceiver resultReceiver2 = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(obtain);
        obtain.recycle();
        return resultReceiver2;
    }
}
