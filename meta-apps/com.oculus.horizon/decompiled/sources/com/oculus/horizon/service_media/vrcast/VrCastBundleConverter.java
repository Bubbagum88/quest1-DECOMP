package com.oculus.horizon.service_media.vrcast;

import android.os.Bundle;
import com.oculus.horizon.service_media.contract.OVRMediaServiceContract;
import com.oculus.vrcast.VrCastController;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C08530qc;

/* loaded from: classes2.dex */
public class VrCastBundleConverter {
    public static Bundle deviceWithStatusToBundle(VrCastController.VrShellCastDevice vrShellCastDevice) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString(OVRMediaServiceContract.KEY_DEVICE_ID, vrShellCastDevice.id);
        bundleA06.putString("device_name", vrShellCastDevice.name);
        bundleA06.putInt(OVRMediaServiceContract.KEY_DEVICE_TYPE, vrShellCastDevice.type.ordinal());
        bundleA06.putInt(OVRMediaServiceContract.KEY_DEVICE_STATUS, vrShellCastDevice.state.ordinal());
        return bundleA06;
    }

    public static Bundle devicesToBundle(List<VrCastController.VrShellCastDevice> list) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putParcelableArrayList(OVRMediaServiceContract.KEY_CAST_DEVICE_LIST, toBundleList(list));
        return bundleA06;
    }

    public static ArrayList<Bundle> toBundleList(List<VrCastController.VrShellCastDevice> list) {
        ArrayList<Bundle> arrayListA0p = C08530qc.A0p(list);
        for (VrCastController.VrShellCastDevice vrShellCastDevice : list) {
            Bundle bundleA06 = AnonymousClass000.A06();
            bundleA06.putString(OVRMediaServiceContract.KEY_DEVICE_ID, vrShellCastDevice.id);
            bundleA06.putString("device_name", vrShellCastDevice.name);
            bundleA06.putInt(OVRMediaServiceContract.KEY_DEVICE_TYPE, vrShellCastDevice.type.ordinal());
            arrayListA0p.add(bundleA06);
        }
        return arrayListA0p;
    }
}
