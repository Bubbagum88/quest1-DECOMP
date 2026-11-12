package com.oculus.dumpsysledger;

import android.content.pm.ApplicationInfo;
import com.oculus.os.DumpsysProxyClientService;
import java.io.File;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public class DumpsysLedgerService extends DumpsysProxyClientService {
    public String dumpState() {
        return "";
    }

    public static String computeAppName() {
        DumpsysLedgerMapper dumpsysLedgerMapper = DumpsysLedgerMapper.sDumpsysLedgerMapper;
        if (dumpsysLedgerMapper == null) {
            throw AnonymousClass000.A0H("setSingletonMapper never called");
        }
        ApplicationInfo applicationInfo = C04780kz.A0B(dumpsysLedgerMapper.mContext).getApplicationInfo();
        int i = applicationInfo.labelRes;
        return AnonymousClass008.A06(i == 0 ? applicationInfo.nonLocalizedLabel.toString() : C04780kz.A0B(dumpsysLedgerMapper.mContext).getString(i), " (DumpsysLedger)");
    }

    public List<File> getDumpFiles() {
        DumpsysLedgerMapper dumpsysLedgerMapper = DumpsysLedgerMapper.sDumpsysLedgerMapper;
        if (dumpsysLedgerMapper == null) {
            throw AnonymousClass000.A0H("setSingletonMapper never called");
        }
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        synchronized (dumpsysLedgerMapper.ledgerMap) {
            Iterator itA0t = C04790l0.A0t(dumpsysLedgerMapper.ledgerMap);
            while (itA0t.hasNext()) {
                arrayListA0c.add(((DumpsysLedger) itA0t.next()).file);
            }
        }
        return arrayListA0c;
    }

    public String getAppName() {
        return computeAppName();
    }
}
