package com.facebook.rti.push.service;

import android.content.Context;
import android.os.Bundle;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.push.fbns.ipc.FbnsAIDLRequest;
import com.facebook.push.fbns.ipc.FbnsAIDLResult;
import com.facebook.push.fbns.ipc.IFbnsAIDLService;
import java.util.HashMap;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C0Qr;
import kotlin.C0RN;
import kotlin.EnumC07010nO;
import kotlin.InterfaceC06930nA;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FbnsAIDLService extends IFbnsAIDLService.Stub {
    public final Context A00;
    public final Map<EnumC07010nO, InterfaceC06930nA> A01;

    @Override // com.facebook.push.fbns.ipc.IFbnsAIDLService
    public final FbnsAIDLResult A6g(FbnsAIDLRequest fbnsAIDLRequest) {
        InterfaceC06930nA interfaceC06930nAA00 = A00(fbnsAIDLRequest, true);
        Context context = this.A00;
        Bundle bundle = ((FbnsAIDLResult) fbnsAIDLRequest).A00;
        if (bundle == null) {
            bundle = Bundle.EMPTY;
        }
        return new FbnsAIDLResult(interfaceC06930nAA00.A22(context, bundle));
    }

    @Override // com.facebook.push.fbns.ipc.IFbnsAIDLService
    public final void A8l(FbnsAIDLRequest fbnsAIDLRequest) {
        InterfaceC06930nA interfaceC06930nAA00 = A00(fbnsAIDLRequest, false);
        Context context = this.A00;
        Bundle bundle = ((FbnsAIDLResult) fbnsAIDLRequest).A00;
        if (bundle == null) {
            bundle = Bundle.EMPTY;
        }
        interfaceC06930nAA00.A23(context, bundle);
    }

    private InterfaceC06930nA A00(FbnsAIDLRequest fbnsAIDLRequest, boolean z) {
        String strA0T;
        int i;
        if (fbnsAIDLRequest == null || (i = fbnsAIDLRequest.A00) < 0) {
            C0Qr.A0D("FbnsAIDLService", "Invalid FbnsAIDLRequest");
            strA0T = "FbnsService received invalid FbnsAIDLRequest";
        } else {
            EnumC07010nO enumC07010nOFromOperationType = EnumC07010nO.fromOperationType(i);
            if (enumC07010nOFromOperationType == EnumC07010nO.NOT_EXIST) {
                strA0T = "FbnsService operation not found";
            } else if (enumC07010nOFromOperationType.hasReturn() == z) {
                InterfaceC06930nA interfaceC06930nA = this.A01.get(enumC07010nOFromOperationType);
                if (interfaceC06930nA != null) {
                    return interfaceC06930nA;
                }
                strA0T = AnonymousClass000.A0T("FbnsService does not implement operation ", enumC07010nOFromOperationType);
            } else {
                C0Qr.A0D("FbnsAIDLService", "FbnsAIDLOperation incorrect return type");
                strA0T = "FbnsService operation incorrect return type";
            }
        }
        throw AnonymousClass000.A0H(strA0T);
    }

    public FbnsAIDLService(Context context, InterfaceC06930nA interfaceC06930nA, InterfaceC06930nA interfaceC06930nA2) {
        HashMap mapA0l = AnonymousClass000.A0l();
        this.A01 = mapA0l;
        EnumC07010nO enumC07010nO = EnumC07010nO.GET_PREF_BASED_CONFIG;
        InterfaceC06930nA interfaceC06930nA3 = C0RN.A02;
        mapA0l.put(enumC07010nO, interfaceC06930nA3);
        this.A01.put(EnumC07010nO.SET_PREF_BASED_CONFIG, interfaceC06930nA3);
        Map<EnumC07010nO, InterfaceC06930nA> map = this.A01;
        EnumC07010nO enumC07010nO2 = EnumC07010nO.GET_ANALYTICS_CONFIG;
        InterfaceC06930nA interfaceC06930nA4 = C0RN.A01;
        map.put(enumC07010nO2, interfaceC06930nA4);
        this.A01.put(EnumC07010nO.SET_ANALYTICS_CONFIG, interfaceC06930nA4);
        Map<EnumC07010nO, InterfaceC06930nA> map2 = this.A01;
        EnumC07010nO enumC07010nO3 = EnumC07010nO.GET_PREF_IDS;
        InterfaceC06930nA interfaceC06930nA5 = C0RN.A03;
        map2.put(enumC07010nO3, interfaceC06930nA5);
        this.A01.put(EnumC07010nO.SET_PREF_IDS, interfaceC06930nA5);
        this.A00 = context;
        this.A01.put(EnumC07010nO.GET_APPS_STATISTICS, interfaceC06930nA);
        this.A01.put(EnumC07010nO.GET_FLYTRAP_REPORT, interfaceC06930nA2);
    }
}
