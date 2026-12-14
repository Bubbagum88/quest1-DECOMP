package com.oculus.partiescontent;

import android.database.ContentObserver;
import android.net.Uri;
import android.os.Handler;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.partiescontent.PartiesContent;

/* loaded from: classes2.dex */
public abstract class PartiesCallbackObserver extends ContentObserver {
    public static final String TAG = LoggingUtil.tag(PartiesCallbackObserver.class);

    public void onAppChatAvailabilityChanged() {
    }

    public void onCopresenceConnected() {
    }

    public void onCopresenceDisconnected() {
    }

    public void onPartyGraphQlDataChanged() {
    }

    public void onPartyMicrophoneStateChanged() {
    }

    public void onPartyVoipConnectionStatusChanged() {
    }

    public PartiesCallbackObserver(Handler handler) {
        super(handler);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterative(DepthRegionTraversal.java:31)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visit(SwitchOverStringVisitor.java:60)
     */
    @Override // android.database.ContentObserver
    public final void onChange(boolean z, Uri uri) {
        super.onChange(z, uri);
        uri.toString();
        String path = uri.getPath();
        switch (path.hashCode()) {
            case 370019812:
                if (path.equals(PartiesContent.Callbacks.PARTY_MIC_STATE_CHANGED)) {
                    onPartyMicrophoneStateChanged();
                    break;
                }
                break;
            case 764815584:
                if (path.equals(PartiesContent.Callbacks.COPRESENCE_CONNECTED)) {
                    onCopresenceConnected();
                    break;
                }
                break;
            case 790939357:
                if (path.equals(PartiesContent.Callbacks.PARTY_GRAPHQL_DATA_CHANGED)) {
                    onPartyGraphQlDataChanged();
                    break;
                }
                break;
            case 814159108:
                if (path.equals(PartiesContent.Callbacks.COPRESENCE_DISCONNECTED)) {
                    onCopresenceDisconnected();
                    break;
                }
                break;
        }
    }
}
