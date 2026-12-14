package com.oculus.websafety.gsb.api;

/* loaded from: classes.dex */
public class ThreatEntrySet {
    public final CompressionType compressionType;
    public final RawHashes rawHashes;
    public final RawIndices rawIndices;

    public ThreatEntrySet(RawHashes rawHashes, RawIndices rawIndices, CompressionType compressionType) {
        this.rawHashes = rawHashes;
        this.rawIndices = rawIndices;
        this.compressionType = compressionType;
    }

    public String toString() {
        return "ThreatEntrySet [" + String.format("%s ", this.rawHashes) + String.format("%s ", this.rawIndices) + String.format("%s", this.compressionType) + "]";
    }
}
