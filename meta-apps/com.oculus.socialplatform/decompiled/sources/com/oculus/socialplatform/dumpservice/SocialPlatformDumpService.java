package com.oculus.socialplatform.dumpservice;

import androidx.annotation.RequiresApi;
import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.auth.credentials.Credentials;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.socialplatform.auth.SocialPlatformCredentialsManager;
import com.oculus.socialplatform.deviceconfigutil.DeviceConfigUtil;
import com.oculus.socialplatform.partyservice.grouping.PartyGroupManager;
import com.oculus.socialplatform.sharedstate.PartyDebugInfoHistory;
import kotlin.C1z4;
import kotlin.C24q;
import kotlin.C24v;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialPlatformDumpService extends DumpsysProxyClientService {
    public static final String DUMPSYS_PROVIDER_NAME = "SocialPlatform";
    public C24q _UL_mInjectionContext;

    public String getAppName() {
        return DUMPSYS_PROVIDER_NAME;
    }

    @RequiresApi(api = 24)
    public String dumpState() {
        String str;
        PartyGroupManager partyGroupManager = (PartyGroupManager) C24v.A00(C1z4.A21);
        SocialPlatformCredentialsManager socialPlatformCredentialsManager = (SocialPlatformCredentialsManager) C24v.A00(C1z4.A1j);
        StringBuffer stringBuffer = new StringBuffer();
        Credentials credentials = socialPlatformCredentialsManager.getCredentials();
        stringBuffer.append("\n----------OCUserId-----------\n");
        if (credentials == null || (str = credentials.mUserId) == null) {
            str = "null";
        }
        stringBuffer.append(str);
        stringBuffer.append(LogCatCollector.NEWLINE);
        stringBuffer.append("\n----------SharedPartyState-----------\n");
        stringBuffer.append(PartyDebugInfoHistory.getInstance().dumpState());
        stringBuffer.append(LogCatCollector.NEWLINE);
        stringBuffer.append("----------PartyGroupManager-----------");
        stringBuffer.append(LogCatCollector.NEWLINE);
        stringBuffer.append(partyGroupManager.dumpState());
        stringBuffer.append(LogCatCollector.NEWLINE);
        stringBuffer.append("\n----------DeviceConfig-----------\n");
        stringBuffer.append(DeviceConfigUtil.getDebugCacheDumpString());
        return stringBuffer.toString();
    }
}
