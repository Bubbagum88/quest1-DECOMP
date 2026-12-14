package com.oculus.companion.server.connection;

import com.oculus.companion.server.Protocol;
import java.util.HashSet;

/* loaded from: classes.dex */
class SequenceRecorder {
    private final HashSet<Integer> mSequenceSeen = new HashSet<>();

    SequenceRecorder() {
    }

    boolean addAndVerifySequence(Protocol.Request request) {
        return this.mSequenceSeen.add(Integer.valueOf(request.getSeq())) || request.getMethod() == Protocol.Method.HELLO;
    }

    void requestSequence() {
        this.mSequenceSeen.clear();
    }
}
