package com.oculus.panelapp.parties;

import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.os.DumpsysProxyClientService;
import kotlin.AnonymousClass001;
import kotlin.C07961lJ;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\u0018\u0000 \u00062\u00020\u0001:\u0001\u0006B\u0005¢\u0006\u0002\u0010\u0002J\b\u0010\u0003\u001a\u00020\u0004H\u0016J\b\u0010\u0005\u001a\u00020\u0004H\u0016¨\u0006\u0007"}, d2 = {"Lcom/oculus/panelapp/parties/PartiesTabletDumpService;", "Lcom/oculus/os/DumpsysProxyClientService;", "()V", "dumpState", "", "getAppName", "Companion", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PartiesTabletDumpService extends DumpsysProxyClientService {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @NotNull
    public static final String DUMPSYS_PROVIDER_NAME = "SocialPlatform:PartiesTablet";

    @Nullable
    public static PartiesTabletPanelApp partiesTabletPanelApp;

    @NotNull
    public String getAppName() {
        return DUMPSYS_PROVIDER_NAME;
    }

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0006\u0010\u000b\u001a\u00020\fR\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u001c\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0007\u0010\b\"\u0004\b\t\u0010\n¨\u0006\r"}, d2 = {"Lcom/oculus/panelapp/parties/PartiesTabletDumpService$Companion;", "", "()V", "DUMPSYS_PROVIDER_NAME", "", "partiesTabletPanelApp", "Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;", "getPartiesTabletPanelApp", "()Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;", "setPartiesTabletPanelApp", "(Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;)V", "clear", "", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public final void clear() {
            PartiesTabletDumpService.partiesTabletPanelApp = null;
        }

        public /* synthetic */ Companion(C07961lJ c07961lJ) {
        }

        @Nullable
        public final PartiesTabletPanelApp getPartiesTabletPanelApp() {
            return PartiesTabletDumpService.partiesTabletPanelApp;
        }

        public final void setPartiesTabletPanelApp(@Nullable PartiesTabletPanelApp partiesTabletPanelApp) {
            PartiesTabletDumpService.partiesTabletPanelApp = partiesTabletPanelApp;
        }

        public Companion() {
        }
    }

    @NotNull
    public String dumpState() {
        StringBuilder A0g = AnonymousClass001.A0g();
        PartiesTabletPanelApp partiesTabletPanelApp2 = partiesTabletPanelApp;
        if (partiesTabletPanelApp2 != null) {
            A0g.append("\n----------PartiesTabletPanelApp-----------\n");
            A0g.append(partiesTabletPanelApp2.dumpState());
        }
        A0g.append("\n----------DeviceConfig-----------\n");
        String A0Z = AnonymousClass001.A0Z(DeviceConfigHelper.getDebugCacheDumpString(), A0g);
        C2PO.A0E(A0Z);
        return A0Z;
    }
}
