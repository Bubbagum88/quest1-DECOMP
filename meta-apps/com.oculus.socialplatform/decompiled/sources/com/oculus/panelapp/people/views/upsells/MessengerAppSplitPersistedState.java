package com.oculus.panelapp.people.views.upsells;

import android.content.Context;
import android.util.Pair;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.os.PreferencesManager;
import kotlin.AnonymousClass001;
import kotlin.C07961lJ;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0002\u0018\u0000 \r2\u00020\u0001:\u0001\rB\u0019\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0006\u0010\n\u001a\u00020\bJ\u0006\u0010\u000b\u001a\u00020\fR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0007\u001a\u00020\b8F¢\u0006\u0006\u001a\u0004\b\u0007\u0010\tR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000e"}, d2 = {"Lcom/oculus/panelapp/people/views/upsells/MessengerAppSplitPersistedState;", "", "context", "Landroid/content/Context;", "preferencesManager", "Lcom/oculus/os/PreferencesManager;", "(Landroid/content/Context;Lcom/oculus/os/PreferencesManager;)V", "isAppSplitEnabled", "", "()Z", "hasViewedAppSplitUpsell", "setAppSplitUpsellViewed", "", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class MessengerAppSplitPersistedState {

    @NotNull
    public static final String APP_SPLIT_UPSELL_VIEWED_PREF_KEY = "app_split_upsell_viewed_pref_key";

    @NotNull
    public final Context context;

    @NotNull
    public final PreferencesManager preferencesManager;

    /* JADX WARN: Illegal instructions before constructor call */
    @kotlin.jvm.JvmOverloads
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public MessengerAppSplitPersistedState(@org.jetbrains.annotations.NotNull android.content.Context r3) {
        /*
            r2 = this;
            r0 = 1
            kotlin.C2PO.A0K(r3, r0)
            r1 = 0
            r0 = 2
            r2.<init>(r3, r1, r0, r1)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.upsells.MessengerAppSplitPersistedState.<init>(android.content.Context):void");
    }

    public /* synthetic */ MessengerAppSplitPersistedState(Context context, PreferencesManager preferencesManager, int i, C07961lJ c07961lJ) {
        this(context, (i & 2) != 0 ? new PreferencesManager() : preferencesManager);
    }

    public final boolean hasViewedAppSplitUpsell() {
        Pair pair = this.preferencesManager.getBoolean(APP_SPLIT_UPSELL_VIEWED_PREF_KEY);
        Object obj = pair.first;
        C2PO.A0D(obj);
        if (AnonymousClass001.A1Y(obj)) {
            Object obj2 = pair.second;
            C2PO.A0D(obj2);
            if (AnonymousClass001.A1Y(obj2)) {
                return true;
            }
        }
        return false;
    }

    public final boolean isAppSplitEnabled() {
        return DeviceConfigHelper.getBoolean(this.context, DeviceConfigSocialPlatformMC.MIVR_APP_SPLIT);
    }

    public final void setAppSplitUpsellViewed() {
        this.preferencesManager.set(APP_SPLIT_UPSELL_VIEWED_PREF_KEY, true);
    }

    @JvmOverloads
    public MessengerAppSplitPersistedState(@NotNull Context context, @NotNull PreferencesManager preferencesManager) {
        C2PO.A0O(context, preferencesManager);
        this.context = context;
        this.preferencesManager = preferencesManager;
    }
}
