package com.oculus.websafety.gsb.data.dao;

import com.oculus.websafety.gsb.data.PartialHashes;

/* loaded from: classes.dex */
public class PartialHashEntity {
    public long id;
    public long revision;
    public String sha256;
    public String state;

    public PartialHashEntity(long j, String str, String str2, long j2) {
        this.id = j;
        this.sha256 = str;
        this.state = str2;
        this.revision = j2;
    }

    public PartialHashEntity(long j, PartialHashes partialHashes) {
        this(j, partialHashes.Sha256, partialHashes.State, 0L);
    }

    public String toString() {
        return "PartialHashEntity [id/threatDescriptorEntityId=" + String.valueOf(this.id) + " sha256=" + this.sha256 + " state=" + this.state + " revision=" + String.valueOf(this.revision) + "]";
    }
}
