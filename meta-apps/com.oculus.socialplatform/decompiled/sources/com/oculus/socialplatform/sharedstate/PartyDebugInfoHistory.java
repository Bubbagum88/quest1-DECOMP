package com.oculus.socialplatform.sharedstate;

import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Deque;
import java.util.LinkedList;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyDebugInfoHistory implements PartySharedStateChangeListener {
    public static final int DEFAULT_SIZE = 20;

    @Nullable
    public static PartyDebugInfoHistory sInstance;
    public final int mSize;
    public final Deque<PartyDebugInfo> partyDebugInfoList = new LinkedList();

    public static PartyDebugInfoHistory getInstance() {
        PartyDebugInfoHistory partyDebugInfoHistory = sInstance;
        if (partyDebugInfoHistory != null) {
            return partyDebugInfoHistory;
        }
        PartyDebugInfoHistory partyDebugInfoHistory2 = new PartyDebugInfoHistory(20);
        sInstance = partyDebugInfoHistory2;
        return partyDebugInfoHistory2;
    }

    @VisibleForTesting(otherwise = 2)
    public void clearHistory() {
        this.partyDebugInfoList.clear();
    }

    @VisibleForTesting(otherwise = 2)
    public int getSize() {
        return this.partyDebugInfoList.size();
    }

    @Override // com.oculus.socialplatform.sharedstate.PartySharedStateChangeListener
    public void onChange(PartyDebugInfo partyDebugInfo) {
        if (!this.partyDebugInfoList.isEmpty()) {
            PartyDebugInfo peekLast = this.partyDebugInfoList.peekLast();
            if (peekLast == null || peekLast.contentEquals(partyDebugInfo)) {
                return;
            }
            while (this.partyDebugInfoList.size() >= this.mSize) {
                this.partyDebugInfoList.pollFirst();
            }
        }
        this.partyDebugInfoList.offerLast(partyDebugInfo);
    }

    public PartyDebugInfoHistory(int i) {
        this.mSize = i;
    }

    public String dumpState() {
        StringBuilder A0g = AnonymousClass001.A0g();
        for (PartyDebugInfo partyDebugInfo : this.partyDebugInfoList) {
            if (partyDebugInfo != null && partyDebugInfo.toJsonString() != null) {
                A0g.append(partyDebugInfo.toJsonString());
                A0g.append(LogCatCollector.NEWLINE);
            }
        }
        return A0g.toString();
    }
}
