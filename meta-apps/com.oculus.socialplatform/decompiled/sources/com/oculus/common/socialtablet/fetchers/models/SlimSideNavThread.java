package com.oculus.common.socialtablet.fetchers.models;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SlimSideNavThread {

    @Nullable
    public final String groupId;

    @Nullable
    public final Boolean hasOngoingParty;

    @Nullable
    public final String id;

    @Nullable
    public final Boolean isActive;
    public final Boolean isCommunicatorThread;

    @Nullable
    public final Boolean isUnread;

    @Nullable
    public final Boolean isViewerInParty;

    @Nullable
    public final int numParticipants;

    @Nullable
    public final ImmutableList<String> participantAliases;

    @Nullable
    public final ImmutableList<String> participantUris;

    @Nullable
    public String getGroupId() {
        return this.groupId;
    }

    @Nullable
    public Boolean getHasOngoingParty() {
        return this.hasOngoingParty;
    }

    @Nullable
    public String getId() {
        return this.id;
    }

    @Nullable
    public Boolean getIsActive() {
        return this.isActive;
    }

    @Nullable
    public Boolean getIsUnread() {
        return this.isUnread;
    }

    @Nullable
    public Boolean getIsViewerInParty() {
        return this.isViewerInParty;
    }

    @Nullable
    public int getNumParticipants() {
        return this.numParticipants;
    }

    @Nullable
    public ImmutableList<String> getParticipantAliases() {
        return this.participantAliases;
    }

    @Nullable
    public ImmutableList<String> getParticipantUris() {
        return this.participantUris;
    }

    public boolean isCommunicatorThread() {
        return this.isCommunicatorThread.booleanValue();
    }

    public SlimSideNavThread(@Nullable String str, @Nullable String str2, @Nullable Boolean bool, @Nullable Boolean bool2, @Nullable Boolean bool3, @Nullable Boolean bool4, @Nullable Boolean bool5, @Nullable int i, @Nullable ImmutableList<String> immutableList, @Nullable ImmutableList<String> immutableList2) {
        this.id = str;
        this.groupId = str2;
        this.isActive = bool;
        this.isCommunicatorThread = Boolean.valueOf(bool2 != null ? bool2.booleanValue() : false);
        this.isUnread = bool3;
        this.hasOngoingParty = bool4;
        this.isViewerInParty = bool5;
        this.numParticipants = i;
        this.participantUris = immutableList;
        this.participantAliases = immutableList2;
    }
}
