package com.facebook.fbns.standalone.service;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.push.service.FbnsServiceDelegate;
import com.oculus.horizon.push.HorizonFbnsStaticConfigManager;
import com.oculus.partystatemanager.logging.PartyEventFields;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass086;
import kotlin.C08540qd;
import kotlin.InterfaceC06570lz;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class RegisteredMqttSystemBroadcastReceiver extends AnonymousClass086 {
    public static final InterfaceC06570lz A00;
    public static final Map<String, InterfaceC06570lz> A01;

    static {
        InterfaceC06570lz interfaceC06570lz = new InterfaceC06570lz() { // from class: X.1IN
            @Override // kotlin.InterfaceC06570lz
            public final void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
                Uri data;
                String schemeSpecificPart;
                intent.getAction();
                if (("android.intent.action.PACKAGE_REMOVED".equals(intent.getAction()) || "android.intent.action.PACKAGE_CHANGED".equals(intent.getAction())) && ((data = intent.getData()) == null || (schemeSpecificPart = data.getSchemeSpecificPart()) == null || !((HorizonFbnsStaticConfigManager) ((C0GM) C0MV.A00)).mPackageAllowList.contains(schemeSpecificPart))) {
                    return;
                }
                String action = intent.getAction();
                String packageName = context.getPackageName();
                if (packageName == null) {
                    packageName = context.getPackageName();
                }
                ComponentName componentName = new ComponentName(packageName, FbnsServiceDelegate.A01(packageName));
                Intent intentA07 = C08530qc.A07("Orca.START");
                intentA07.setComponent(componentName);
                if (action != null) {
                    intentA07.putExtra(PartyEventFields.CALLER, action);
                }
                C08540qd.A17(context, intentA07);
            }
        };
        A00 = interfaceC06570lz;
        HashMap mapA0q = C08540qd.A0q(6);
        mapA0q.put("android.intent.action.BOOT_COMPLETED", interfaceC06570lz);
        mapA0q.put("android.intent.action.MY_PACKAGE_REPLACED", interfaceC06570lz);
        mapA0q.put("android.intent.action.PACKAGE_REMOVED", interfaceC06570lz);
        mapA0q.put("android.intent.action.PACKAGE_CHANGED", interfaceC06570lz);
        mapA0q.put("android.intent.action.USER_PRESENT", interfaceC06570lz);
        mapA0q.put("android.net.conn.CONNECTIVITY_CHANGE", interfaceC06570lz);
        A01 = Collections.unmodifiableMap(mapA0q);
    }

    public RegisteredMqttSystemBroadcastReceiver() {
        super(AnonymousClass000.A0n(A01));
    }
}
