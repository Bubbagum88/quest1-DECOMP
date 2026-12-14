package com.oculus.companion.server.remotewipe;

import com.oculus.os.CompanionManager;
import java.util.Locale;

/* loaded from: classes.dex */
public class WipeRequester {
    private int mAttemptNum;
    private final CompanionManager.Source mSource;

    public WipeRequester(int i) {
        this(CompanionManager.Source.valueOf(i));
    }

    public WipeRequester(CompanionManager.Source source) {
        this.mSource = source;
        this.mAttemptNum = 0;
    }

    public CompanionManager.Source getSource() {
        return this.mSource;
    }

    public int incrementAttemptNum() {
        int i = this.mAttemptNum + 1;
        this.mAttemptNum = i;
        return i;
    }

    public String toString() {
        return String.format(Locale.US, "Requester: %s, Attempt Num: %d", this.mSource.name(), Integer.valueOf(this.mAttemptNum));
    }
}
