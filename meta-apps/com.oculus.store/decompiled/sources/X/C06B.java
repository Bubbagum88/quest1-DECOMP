package X;

import android.content.Context;
import android.media.AudioAttributes;
import android.media.AudioDeviceInfo;
import android.media.AudioFormat;
import android.media.AudioManager;
import android.media.Spatializer;
import android.os.Build;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.06B, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C06B {
    public static final C06E A00(Context context) {
        AudioManager audioManager;
        boolean z = false;
        C12060fs.A0P(context, 0);
        boolean z2 = false;
        Object systemService = context.getSystemService("audio");
        if (!(systemService instanceof AudioManager) || (audioManager = (AudioManager) systemService) == null) {
            return new C06E(false, false);
        }
        AudioDeviceInfo[] devices = audioManager.getDevices(2);
        C12060fs.A0L(devices);
        for (AudioDeviceInfo audioDeviceInfo : devices) {
            int type = audioDeviceInfo.getType();
            if (type == 3 || type == 4 || type == 8 || type == 22 || type == 26) {
                z = true;
                if (Build.VERSION.SDK_INT >= 32) {
                    Spatializer spatializer = audioManager.getSpatializer();
                    C12060fs.A0L(spatializer);
                    if (spatializer.getImmersiveAudioLevel() != 0 && spatializer.isAvailable() && spatializer.isEnabled() && spatializer.canBeSpatialized(new AudioAttributes.Builder().setUsage(1).setContentType(3).build(), new AudioFormat.Builder().setEncoding(18).setSampleRate(48000).setChannelMask(252).build())) {
                        z2 = true;
                    }
                }
                return new C06E(z, z2);
            }
        }
        return new C06E(z, z2);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/0J5;>;LX/06E;JZ)LX/0J5; */
    public static final C0J5 A01(C06E c06e, List list, long j, boolean z) {
        C12060fs.A0P(c06e, 1);
        C0J5 c0j5A02 = A02(C1VU.A00, list);
        if (!z || c0j5A02 == null) {
            C0J5 c0j5A022 = A02(C1VU.A0N, list);
            boolean z2 = c06e.A00;
            if (z2 && c06e.A01 && A03(c0j5A022, j)) {
                return c0j5A022;
            }
            C0J5 c0j5A023 = A02(C1VU.A0W, list);
            if (!A03(c0j5A023, j)) {
                C0J5 c0j5A024 = A02(C1VU.A01, list);
                if (!z2 || c0j5A024 == null) {
                    C0J5 c0j5A025 = A02(C1VU.A0C, list);
                    if (z2 || c0j5A025 == null) {
                        if (c0j5A02 == null) {
                            if (c0j5A025 == null) {
                                if (c0j5A024 == null) {
                                    if (c0j5A023 == null) {
                                        return c0j5A022;
                                    }
                                }
                            }
                        }
                    }
                    return c0j5A025;
                }
                return c0j5A024;
            }
            return c0j5A023;
        }
        return c0j5A02;
    }

    public static final C0J5 A02(Integer num, List list) {
        Object next;
        Iterator it = list.iterator();
        while (true) {
            if (!it.hasNext()) {
                next = null;
                break;
            }
            next = it.next();
            if (((C0J5) next).A00 == num) {
                break;
            }
        }
        return (C0J5) next;
    }

    public static final boolean A03(C0J5 c0j5, long j) {
        if (c0j5 != null) {
            List<AbstractC04250Hz> list = c0j5.A0E;
            C12060fs.A0K(list);
            ArrayList arrayListA02 = AbstractC03250Dx.A02(list);
            Iterator<AbstractC04250Hz> it = list.iterator();
            while (it.hasNext()) {
                AnonymousClass000.A1R(arrayListA02, AnonymousClass001.A0S(it).A04.A05);
            }
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            for (Object obj : arrayListA02) {
                if (AnonymousClass001.A0B(obj) > 0) {
                    arrayListA0t.add(obj);
                }
            }
            if (((Number) AbstractC11420ej.A04(arrayListA0t)) != null && j >= r0.intValue()) {
                return true;
            }
        }
        return false;
    }
}
