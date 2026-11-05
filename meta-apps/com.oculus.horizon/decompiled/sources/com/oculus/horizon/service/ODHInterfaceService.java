package com.oculus.horizon.service;

import android.content.Intent;
import com.facebook.infer.annotation.Initializer;
import com.oculus.auth.credentials.Credentials;
import com.oculus.auth.credentials.CredentialsManager;
import com.oculus.security.basecomponent.OculusPublicService;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class ODHInterfaceService extends OculusPublicService {
    public static final String GET_OCULUS_USER_ID = "get_oculus_user_id";
    public static final String KEY_OCULUS_USER_ID = "OCULUS_USER_ID";
    public static final String MESSAGE_TYPE_KEY = "message_type";
    public static final String NULL_VALUE = "NULL";
    public static final String TAG = "ODHInterfaceService";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<CredentialsManager> mCredentialsManager;

    @Override // kotlin.C1Gz
    public int doStartCommand(Intent intent, int i, int i2) {
        String stringExtra;
        if (intent != null && intent.getExtras() != null && intent.hasExtra("message_type") && (stringExtra = intent.getStringExtra("message_type")) != null && stringExtra.hashCode() == -1126786270 && stringExtra.equals(GET_OCULUS_USER_ID)) {
            C0Qr.A0E(TAG, C003303x.A09(KEY_OCULUS_USER_ID, ": ", getOculusUserId()));
        }
        return 1;
    }

    private String formatValue(String str, String str2) {
        return C003303x.A09(str, ": ", str2);
    }

    @Nullable
    private String getOculusUserIdFromCredentialManager() {
        Credentials credentialsA0T = C08520qb.A0T(this.mCredentialsManager);
        if (credentialsA0T == null) {
            return null;
        }
        return credentialsA0T.mUserId;
    }

    private Map<String, String> getAllValues() {
        HashMap mapA0l = AnonymousClass000.A0l();
        mapA0l.put(KEY_OCULUS_USER_ID, getOculusUserId());
        return mapA0l;
    }

    private String getOculusUserId() {
        String oculusUserIdFromCredentialManager = getOculusUserIdFromCredentialManager();
        return oculusUserIdFromCredentialManager == null ? NULL_VALUE : oculusUserIdFromCredentialManager;
    }

    @Override // com.oculus.security.basecomponent.OculusPublicService, kotlin.C1Gz
    @Initializer
    public void doCreate() {
        super.doCreate();
        this.mCredentialsManager = C08530qc.A0H(this, AnonymousClass123.A1Q);
    }

    @Override // android.app.Service
    public void dump(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        Iterator itA0n = AnonymousClass000.A0n(getAllValues());
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            printWriter.println(C003303x.A09(AnonymousClass000.A0a(entryA0p), ": ", AnonymousClass001.A02(entryA0p)));
        }
    }
}
