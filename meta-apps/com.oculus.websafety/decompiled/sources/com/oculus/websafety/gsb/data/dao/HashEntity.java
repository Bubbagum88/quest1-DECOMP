package com.oculus.websafety.gsb.data.dao;

/* loaded from: classes.dex */
public class HashEntity {
    public byte[] hash;
    public long id;
    public long partialHashEntityId;
    public long revision;

    public HashEntity(long j, byte[] bArr, long j2) {
        this.partialHashEntityId = j;
        this.hash = bArr;
        this.revision = j2;
    }

    public String toString() {
        return "HashEntity [id=" + String.valueOf(this.id) + " partialHashEntityId=" + this.partialHashEntityId + " hash=" + this.hash + " revision=" + String.valueOf(this.revision) + "]";
    }
}
