package com.oculus.panelapp.parties.utils;

import android.annotation.SuppressLint;
import android.content.Context;
import android.net.Uri;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.util.NavigationSigner;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.presence.sdk.ServiceApiManager;
import com.oculus.presence.stable.party.IPartyManager;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;

@SuppressLint({"NewOculusClassesAreDestroysafe"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CreatePartyHandler {
    public static final String ID_LIST_DELIMITER = ":";
    public static final String PATH_CREATE_PARTY = "/create_party";
    public static final String QUERY_PARAMETER_AUDIO_ONLY_KEY = "start_audio_only";
    public static final String QUERY_PARAMETER_INVITED_USERS_KEY = "invited_users";
    public static final String QUERY_PARAMETER_SOURCE_KEY = "source";
    public static final String QUERY_PARAMETER_THREAD_KEY_KEY = "thread_key";
    public static final String TAG = LoggingUtil.tag(CreatePartyHandler.class);
    public static final Object mLock = C1Gd.A0e();
    public static IPartyManager mPartyManager;
    public static ServiceApiManager mServiceApiManager;
    public boolean mAudioOnly;

    @Nullable
    public AsyncQueryHandle mCreatePartyHandle;
    public List<String> mIdsToInvite;

    @Nullable
    public String mSource;

    @Nullable
    public String mThreadKey;

    @Nullable
    public static CreatePartyHandler fromUri(String str, Context context, String str2) {
        String str3;
        String str4;
        Uri parse;
        boolean z = false;
        try {
            parse = Uri.parse(str);
            try {
                z = NavigationSigner.isValid(context, parse, false);
            } catch (NullPointerException unused) {
            }
        } catch (NullPointerException unused2) {
        }
        if (z && parse != null) {
            if (PATH_CREATE_PARTY.equals(parse.getPath())) {
                String queryParameter = parse.getQueryParameterNames().contains("thread_key") ? parse.getQueryParameter("thread_key") : null;
                String queryParameter2 = parse.getQueryParameter("source");
                List<String> queryParameters = parse.getQueryParameterNames().contains("invited_users") ? parse.getQueryParameters("invited_users") : null;
                ArrayList A0m = AnonymousClass001.A0m();
                if (queryParameters != null) {
                    for (String str5 : queryParameters) {
                        if (!str2.equals(str5)) {
                            A0m.add(str5);
                        }
                    }
                }
                if (!A0m.isEmpty()) {
                    return new CreatePartyHandler(A0m, queryParameter, queryParameter2, parse.getQueryParameterNames().contains("start_audio_only"));
                }
                str3 = TAG;
                str4 = "Invited users must be supplied. quitting";
                Log.w(str3, str4);
            }
            return null;
        }
        str3 = TAG;
        str4 = "got invalid deeplink or invalid signature for deeplink to party tablet";
        Log.w(str3, str4);
        return null;
    }

    private void clearCreatePartyHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mCreatePartyHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mCreatePartyHandle = null;
        }
    }

    public ImmutableList<String> getInvitedUserIds() {
        return ImmutableList.A0A(this.mIdsToInvite);
    }

    @Nullable
    public String getSource() {
        return this.mSource;
    }

    public boolean isAudioOnly() {
        return this.mAudioOnly;
    }

    public CreatePartyHandler(List<String> list, @Nullable String str, @Nullable String str2, boolean z) {
        this.mIdsToInvite = list;
        this.mThreadKey = str;
        this.mSource = str2;
        this.mAudioOnly = z;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000a, code lost:
    
        if (r0 != false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void createParty(android.content.Context r9, final com.oculus.panelapp.parties.views.actions.PartyActionHandler r10, boolean r11, boolean r12) {
        /*
            r8 = this;
            r8.clearCreatePartyHandle()
            boolean r0 = r8.mAudioOnly
            r2 = r0 ^ 1
            if (r12 == 0) goto Lc
            r3 = 1
            if (r0 == 0) goto Ld
        Lc:
            r3 = 0
        Ld:
            java.util.List<java.lang.String> r1 = r8.mIdsToInvite
            java.lang.String r0 = ":"
            java.lang.String r4 = android.text.TextUtils.join(r0, r1)
            java.lang.String r5 = r8.mThreadKey
            com.oculus.panelapp.parties.utils.CreatePartyHandler$1 r7 = new com.oculus.panelapp.parties.utils.CreatePartyHandler$1
            r7.<init>()
            r6 = r9
            r1 = r11
            com.oculus.horizoncontent.utils.AsyncQueryHandle r0 = com.oculus.partiescontent.PartiesContentProviderHelper.createParty(r1, r2, r3, r4, r5, r6, r7)
            r8.mCreatePartyHandle = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.parties.utils.CreatePartyHandler.createParty(android.content.Context, com.oculus.panelapp.parties.views.actions.PartyActionHandler, boolean, boolean):void");
    }

    public void destroy() {
        clearCreatePartyHandle();
    }
}
