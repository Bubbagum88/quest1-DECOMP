package com.oculus.panelapp.messenger.api.managers;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableSet;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.panelapp.messenger.api.MessengerCutoverCallback;
import com.oculus.panelapp.messenger.fetchers.MessengerContact;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;
import java.util.SortedSet;
import java.util.function.Function;
import java.util.stream.Collectors;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DraftThreadManager {
    public static final String TAG = "DraftThreadManager";
    public boolean mIsInProgress;

    @VisibleForTesting
    public boolean mIsReadOnly;
    public MessengerPanelApp mPanelApp;
    public List<DraftThreadListener> mDraftThreadListeners = AnonymousClass001.A0m();

    @VisibleForTesting
    public boolean mIsViewerTLC = false;
    public Set<MessengerContact> mParticipants = new LinkedHashSet();
    public EncryptionType mEncryptionType = EncryptionType.OPEN;

    public interface DraftThreadListener {
        void onDraftThreadUpdate(DraftThreadManager draftThreadManager);
    }

    public void clearInProgressDraftThread() {
        this.mIsInProgress = false;
        this.mParticipants.clear();
        this.mEncryptionType = EncryptionType.OPEN;
        updateDraftThreadListeners();
    }

    public void initializeInProgressDraftThread() {
        this.mIsInProgress = true;
        this.mParticipants.clear();
        this.mEncryptionType = EncryptionType.OPEN;
        updateDraftThreadListeners();
    }

    public void addParticipant(MessengerContact messengerContact) {
        this.mParticipants.add(messengerContact);
        maybeSetIsDraftThreadReadOnlyAndUpdateDraftThreadListeners();
    }

    public boolean canSend() {
        return AnonymousClass001.A1R(this.mParticipants.size());
    }

    public boolean containsParticipant(MessengerContact messengerContact) {
        return this.mParticipants.contains(messengerContact);
    }

    public EncryptionType getEncryptionType() {
        return this.mEncryptionType;
    }

    public boolean getIsReadOnly() {
        return this.mIsReadOnly;
    }

    public ImmutableSet<MessengerContact> getParticipants() {
        Set<MessengerContact> set = this.mParticipants;
        if ((set instanceof ImmutableSet) && !(set instanceof SortedSet)) {
            ImmutableSet<MessengerContact> immutableSet = (ImmutableSet) set;
            if (!immutableSet.A0F()) {
                return immutableSet;
            }
        }
        Object[] array = set.toArray();
        return ImmutableSet.A04(array, array.length);
    }

    public boolean isDraftThreadInProgress() {
        return this.mIsInProgress;
    }

    @VisibleForTesting
    public void maybeSetIsDraftThreadReadOnlyAndUpdateDraftThreadListeners() {
        if (C1Gc.A0a(this.mPanelApp).getType() != MessengerAPIType.FB_MSYS || this.mParticipants.size() != 1 || !this.mIsViewerTLC) {
            this.mIsReadOnly = false;
            updateDraftThreadListeners();
        } else {
            ArrayList arrayList = (ArrayList) getParticipants().stream().map(new Function() { // from class: com.oculus.panelapp.messenger.api.managers.DraftThreadManager$$ExternalSyntheticLambda0
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return C1Gd.A0d(((MessengerContact) obj).mUserId);
                }
            }).collect(Collectors.toCollection(DraftThreadManager$$ExternalSyntheticLambda1.INSTANCE));
            final long currentTimeMillis = System.currentTimeMillis();
            C1Gc.A0a(this.mPanelApp).fetchAssociatedThreadWithParticipant(C1Ge.A06(arrayList.get(0)), new MessengerCutoverCallback() { // from class: com.oculus.panelapp.messenger.api.managers.DraftThreadManager.1
                @Override // com.oculus.panelapp.messenger.api.MessengerCutoverCallback
                public void onError(ThreadKey threadKey, String str) {
                    C0P1.A01(DraftThreadManager.TAG, "fetch associated thread key with participant failed!");
                    DraftThreadManager.this.mPanelApp.getLogger().logActionFailure(ActionId.FETCH_ASSOCIATED_THREAD_WITH_PARTICIPANT, ClickEventButtonId.NO_BUTTON, SurfaceType.THREAD_VIEW, str, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis));
                    DraftThreadManager draftThreadManager = DraftThreadManager.this;
                    draftThreadManager.mIsReadOnly = false;
                    draftThreadManager.updateDraftThreadListeners();
                }

                @Override // com.oculus.panelapp.messenger.api.MessengerCutoverCallback
                public void onSuccess(ThreadKey threadKey) {
                    boolean z = false;
                    DraftThreadManager.this.mPanelApp.getLogger().logActionSuccess(ActionId.FETCH_ASSOCIATED_THREAD_WITH_PARTICIPANT, ClickEventButtonId.NO_BUTTON, SurfaceType.THREAD_VIEW, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis));
                    DraftThreadManager draftThreadManager = DraftThreadManager.this;
                    EncryptionType encryptionType = threadKey.mEncryptionType;
                    EncryptionType encryptionType2 = EncryptionType.E2EE;
                    if (encryptionType == encryptionType2 && draftThreadManager.mEncryptionType != encryptionType2) {
                        z = true;
                    }
                    draftThreadManager.mIsReadOnly = z;
                    draftThreadManager.updateDraftThreadListeners();
                }
            });
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x001c, code lost:
    
        if (r2.mPanelApp.getDeviceConfig(com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.MESSENGER_VR_ARMADILLO_TLC_ENABLED) == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void registerDraftThreadListener(com.oculus.panelapp.messenger.api.managers.DraftThreadManager.DraftThreadListener r3) {
        /*
            r2 = this;
            java.util.List<com.oculus.panelapp.messenger.api.managers.DraftThreadManager$DraftThreadListener> r0 = r2.mDraftThreadListeners
            r0.add(r3)
            com.oculus.panelapp.messenger.MessengerPanelApp r0 = r2.mPanelApp
            com.oculus.panelapp.messenger.api.IMessengerAPI r0 = kotlin.C1Gc.A0a(r0)
            com.oculus.panelapp.messenger.api.MessengerAPIType r1 = r0.getType()
            com.oculus.panelapp.messenger.api.MessengerAPIType r0 = com.oculus.panelapp.messenger.api.MessengerAPIType.FB_MSYS
            if (r1 != r0) goto L1e
            com.oculus.panelapp.messenger.MessengerPanelApp r1 = r2.mPanelApp
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.MESSENGER_VR_ARMADILLO_TLC_ENABLED
            boolean r1 = r1.getDeviceConfig(r0)
            r0 = 1
            if (r1 != 0) goto L1f
        L1e:
            r0 = 0
        L1f:
            r2.mIsViewerTLC = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.api.managers.DraftThreadManager.registerDraftThreadListener(com.oculus.panelapp.messenger.api.managers.DraftThreadManager$DraftThreadListener):void");
    }

    public void removeDraftThreadListener(DraftThreadListener draftThreadListener) {
        if (this.mDraftThreadListeners.contains(draftThreadListener)) {
            this.mDraftThreadListeners.remove(draftThreadListener);
        }
    }

    public void removeParticipant(MessengerContact messengerContact) {
        this.mParticipants.remove(messengerContact);
        maybeSetIsDraftThreadReadOnlyAndUpdateDraftThreadListeners();
    }

    public void setEncryptionType(EncryptionType encryptionType) {
        this.mEncryptionType = encryptionType;
        maybeSetIsDraftThreadReadOnlyAndUpdateDraftThreadListeners();
    }

    @VisibleForTesting
    public void updateDraftThreadListeners() {
        Iterator<DraftThreadListener> it = this.mDraftThreadListeners.iterator();
        while (it.hasNext()) {
            it.next().onDraftThreadUpdate(this);
        }
    }

    public DraftThreadManager(MessengerPanelApp messengerPanelApp) {
        this.mPanelApp = messengerPanelApp;
    }
}
