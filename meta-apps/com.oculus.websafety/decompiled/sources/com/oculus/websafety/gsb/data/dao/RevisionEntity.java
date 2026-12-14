package com.oculus.websafety.gsb.data.dao;

import java.time.Instant;

/* loaded from: classes.dex */
public class RevisionEntity {
    public long id;
    public long nextUpdateTimeNanos;
    public long timestamp;

    public RevisionEntity(long j, long j2) {
        this.timestamp = j;
        this.nextUpdateTimeNanos = j2;
    }

    public String toString() {
        return "RevisionEntity [id=" + String.valueOf(this.id) + " timestamp=" + Instant.ofEpochSecond(this.timestamp).toString() + " nextUpdateTimeNanos=" + String.valueOf(this.nextUpdateTimeNanos) + "]";
    }
}
