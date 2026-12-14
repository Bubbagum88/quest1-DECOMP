package com.oculus.panelapp.socialandroidbackpanel.views.party_debug;

import android.content.Context;
import android.os.Handler;
import android.util.Log;
import androidx.databinding.Bindable;
import com.facebook.acra.LogCatCollector;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.partiescontent.PartiesContentProviderHelper;
import com.oculus.partystatemanager.logging.PartyEventFields;
import com.oculus.tablet.view.ViewModelLifecycle;
import java.util.Iterator;
import kotlin.AnonymousClass001;
import kotlin.C08882Qk;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.C3xn;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Metadata(d1 = {"\u0000>\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0005\u0018\u0000 \u00182\u00020\u00012\u00020\u0002:\u0001\u0018B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\u0010\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012H\u0002J\b\u0010\u0013\u001a\u00020\u0014H\u0016J\u0010\u0010\u0015\u001a\u00020\u00072\u0006\u0010\u0016\u001a\u00020\u0007H\u0002J\b\u0010\u0017\u001a\u00020\u0014H\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R \u0010\b\u001a\u00020\u00072\u0006\u0010\u0006\u001a\u00020\u00078G@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\r\u001a\u0004\u0018\u00010\u000eX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0019"}, d2 = {"Lcom/oculus/panelapp/socialandroidbackpanel/views/party_debug/PartyDebugViewModel;", "Landroidx/databinding/BaseObservable;", "Lcom/oculus/tablet/view/ViewModelLifecycle;", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "<set-?>", "", "debugInfoText", "getDebugInfoText", "()Ljava/lang/String;", "handler", "Landroid/os/Handler;", "refreshDebugInfoQueryHandle", "Lcom/oculus/horizoncontent/utils/AsyncQueryHandle;", "appendUserVoipConnections", "Ljava/lang/StringBuilder;", "json", "Lorg/json/JSONObject;", "destroy", "", "formatDebugText", "debugStringJson", "refreshDebugInfo", "Companion", "arvr.apps.SystemUX.PanelApps.SocialAndroidBackPanel.java.com.oculus.panelapp.socialandroidbackpanel.socialandroidbackpanel_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PartyDebugViewModel extends C3xn implements ViewModelLifecycle {
    public static final int INTERVAL_MS = 500;

    @NotNull
    public final Context context;

    @NotNull
    public String debugInfoText;

    @NotNull
    public final Handler handler;

    @Nullable
    public AsyncQueryHandle refreshDebugInfoQueryHandle;
    public static final String TAG = LoggingUtil.tag(PartyDebugViewModel.class);

    public PartyDebugViewModel(@NotNull Context context) {
        C2PO.A0K(context, 1);
        this.context = context;
        this.handler = C1Gc.A0K();
        this.debugInfoText = "";
        refreshDebugInfo();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void refreshDebugInfo() {
        this.refreshDebugInfoQueryHandle = PartiesContentProviderHelper.getDebugInfo(this.context, new PartiesContentProviderHelper.GetDebugInfoCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_debug.PartyDebugViewModel$refreshDebugInfo$1
            @Override // com.oculus.partiescontent.PartiesContentProviderHelper.GetDebugInfoCallback
            public void onSuccess(@NotNull String debugInfoJsonString) {
                String formatDebugText;
                C2PO.A0K(debugInfoJsonString, 0);
                PartyDebugViewModel partyDebugViewModel = PartyDebugViewModel.this;
                formatDebugText = partyDebugViewModel.formatDebugText(debugInfoJsonString);
                partyDebugViewModel.debugInfoText = formatDebugText;
                PartyDebugViewModel.this.notifyPropertyChanged(BR.debugInfoText);
                final PartyDebugViewModel partyDebugViewModel2 = PartyDebugViewModel.this;
                partyDebugViewModel2.handler.postDelayed(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_debug.PartyDebugViewModel$refreshDebugInfo$1$onSuccess$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        PartyDebugViewModel.this.refreshDebugInfo();
                    }
                }, 500L);
            }

            @Override // com.oculus.partiescontent.PartiesContentProviderHelper.BaseCallback
            public void onError() {
                Log.e(PartyDebugViewModel.TAG, "error refreshing debug info");
                final PartyDebugViewModel partyDebugViewModel = PartyDebugViewModel.this;
                partyDebugViewModel.handler.postDelayed(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_debug.PartyDebugViewModel$refreshDebugInfo$1$onError$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        PartyDebugViewModel.this.refreshDebugInfo();
                    }
                }, 500L);
            }
        });
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        AsyncQueryHandle asyncQueryHandle = this.refreshDebugInfoQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
        }
        this.refreshDebugInfoQueryHandle = null;
    }

    @Bindable
    @NotNull
    public final String getDebugInfoText() {
        return this.debugInfoText;
    }

    private final StringBuilder appendUserVoipConnections(JSONObject json) throws JSONException {
        StringBuilder A0g = AnonymousClass001.A0g();
        JSONObject optJSONObject = json.optJSONObject("user_voip_connections");
        if (optJSONObject != null) {
            A0g.append("\n~~Users' Current Location IDs~~\n");
            Iterator<String> keys = optJSONObject.keys();
            while (keys.hasNext()) {
                String A0d = AnonymousClass001.A0d(keys);
                StringBuilder A0i = AnonymousClass001.A0i(A0d);
                A0i.append(" - ");
                A0g.append(C1Gf.A0R(A0i, optJSONObject.getLong(A0d)));
                A0g.append(LogCatCollector.NEWLINE);
            }
        }
        return A0g;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final String formatDebugText(String debugStringJson) {
        try {
            JSONObject A0t = C1Ge.A0t(debugStringJson);
            StringBuilder A0g = AnonymousClass001.A0g();
            appendUserVoipConnections(A0t);
            StringBuilder A0g2 = AnonymousClass001.A0g();
            A0g2.append("\n        Voip Client Bound: ");
            A0g2.append(A0t.optBoolean("is_native_voip_client_bound"));
            A0g2.append("\n        Voip Client Init State: ");
            A0g2.append(A0t.optString("native_voip_client_init_state"));
            A0g2.append("\n        Voip Connection Status: ");
            A0g2.append(A0t.optString("voip_connection_status"));
            A0g2.append("\n        Mic Input Recorded: ");
            A0g2.append(A0t.optLong("ms_since_last_spoken"));
            A0g2.append("ms ago\n        Mic Channel: ");
            A0g2.append(A0t.optString(PartyEventFields.MIC_CHANNEL));
            A0g2.append("\n        In Current Mic Channel for: ");
            A0g2.append(A0t.optLong("ms_since_last_mic_switch"));
            A0g2.append("ms\n        VOIP Stack: ");
            A0g2.append(A0t.optString("voip_stack"));
            A0g2.append("\n        ");
            A0g2.append((Object) A0g);
            debugStringJson = C08882Qk.A00(AnonymousClass001.A0Z("\n      ", A0g2));
            return debugStringJson;
        } catch (JSONException e) {
            Log.e(TAG, "error parsing debug json", e);
            return debugStringJson;
        }
    }
}
