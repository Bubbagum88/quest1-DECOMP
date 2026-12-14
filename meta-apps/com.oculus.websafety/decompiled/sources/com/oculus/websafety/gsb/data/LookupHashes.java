package com.oculus.websafety.gsb.data;

import android.util.Log;
import com.google.common.base.Joiner;
import com.oculus.websafety.utils.HexString;
import java.util.Iterator;
import java.util.Map;
import java.util.function.Function;
import java.util.stream.Collectors;

/* loaded from: classes.dex */
public class LookupHashes {
    private Map<Integer, Map<ByteHash, String>> mHashesByLength;
    private static final String TAG = "LookupHashes";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    static /* synthetic */ ByteHash lambda$new$2(ByteHash byteHash) {
        return byteHash;
    }

    public LookupHashes(PartialHashes partialHashes) {
        this.mHashesByLength = (Map) partialHashes.HashPrefixes.stream().map(new Function() { // from class: com.oculus.websafety.gsb.data.-$$Lambda$LookupHashes$1c3aE0DI1F9ZNdTcKlEyt9ZXwJU
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return LookupHashes.lambda$new$0((byte[]) obj);
            }
        }).collect(Collectors.groupingBy(new Function() { // from class: com.oculus.websafety.gsb.data.-$$Lambda$LookupHashes$T6ZZoIdrT41ZOwlkj2FROVzvNk8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                Integer valueOf;
                valueOf = Integer.valueOf(((ByteHash) obj).getLength());
                return valueOf;
            }
        }, Collectors.toMap(new Function() { // from class: com.oculus.websafety.gsb.data.-$$Lambda$LookupHashes$oEhLFevSHyjBvXlzn_caJBeYVxQ
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                ByteHash byteHash = (ByteHash) obj;
                LookupHashes.lambda$new$2(byteHash);
                return byteHash;
            }
        }, new Function() { // from class: com.oculus.websafety.gsb.data.-$$Lambda$LookupHashes$3uOqfCry1fPc7ghEOCXx1FS3utU
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                String base64String;
                base64String = ((ByteHash) obj).toBase64String();
                return base64String;
            }
        })));
        if (DEBUG) {
            for (Map.Entry<Integer, Map<ByteHash, String>> entry : this.mHashesByLength.entrySet()) {
                Log.d(TAG, String.format("Lookup hashes with length (%s): (%s) has been initialized from Partial hashes (%s)", entry.getKey(), Joiner.on(", ").withKeyValueSeparator("=").join(entry.getValue()), partialHashes));
            }
        }
    }

    static /* synthetic */ ByteHash lambda$new$0(byte[] bArr) {
        return new ByteHash(bArr);
    }

    public String Lookup(byte[] bArr) {
        if (DEBUG) {
            Log.d(TAG, String.format("Lookup request for %s full hash (HEX)", HexString.encode(bArr)));
        }
        Iterator<Integer> it = this.mHashesByLength.keySet().iterator();
        while (it.hasNext()) {
            int intValue = it.next().intValue();
            ByteHash byteHash = new ByteHash(bArr, 0, intValue);
            String str = this.mHashesByLength.get(Integer.valueOf(intValue)).get(byteHash);
            if (str != null) {
                if (DEBUG) {
                    Log.d(TAG, String.format("Found hash prefix %s (HEX) of %d bytes in lookup hashes", byteHash.toHexString(), Integer.valueOf(intValue)));
                }
                return str;
            }
        }
        if (!DEBUG) {
            return null;
        }
        Log.d(TAG, String.format("Found no %s (HEX) in lookup hashes", HexString.encode(bArr)));
        return null;
    }
}
