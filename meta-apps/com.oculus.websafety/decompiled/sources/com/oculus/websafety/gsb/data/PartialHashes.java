package com.oculus.websafety.gsb.data;

import android.util.Log;
import com.google.common.base.Function;
import com.google.common.base.Joiner;
import com.google.common.collect.Iterators;
import com.google.common.primitives.UnsignedBytes;
import com.oculus.websafety.gsb.api.CompressionType;
import com.oculus.websafety.gsb.api.RawHashes;
import com.oculus.websafety.gsb.api.ThreatEntrySet;
import com.oculus.websafety.utils.HashUtils;
import com.oculus.websafety.utils.HexString;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.util.Arrays;
import java.util.Base64;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.TreeSet;
import java.util.function.IntConsumer;
import java.util.stream.Collectors;
import java.util.stream.IntStream;

/* loaded from: classes.dex */
public class PartialHashes {
    public TreeSet<byte[]> HashPrefixes;
    public String Sha256;
    public String State;
    private static final String TAG = "PartialHashes";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public PartialHashes() {
        this.HashPrefixes = new TreeSet<>(UnsignedBytes.lexicographicalComparator());
        this.Sha256 = "";
        this.State = "";
    }

    public PartialHashes(PartialHashes partialHashes) {
        this.HashPrefixes = new TreeSet<>(UnsignedBytes.lexicographicalComparator());
        this.HashPrefixes.addAll(partialHashes.HashPrefixes);
        this.Sha256 = partialHashes.Sha256;
        this.State = partialHashes.State;
    }

    public PartialHashes(List<byte[]> list, String str, String str2) {
        this.HashPrefixes = new TreeSet<>(UnsignedBytes.lexicographicalComparator());
        this.HashPrefixes.addAll(list);
        this.Sha256 = str;
        this.State = str2;
    }

    public String toString() {
        return "PartialHashes [" + String.format("HashPrefixes (HEX): %s ", Joiner.on(", ").join(Iterators.transform(this.HashPrefixes.iterator(), new Function() { // from class: com.oculus.websafety.gsb.data.-$$Lambda$PartialHashes$AYPH6dGwJwma7BqZm83pJxiO0fY
            @Override // com.google.common.base.Function
            public final Object apply(Object obj) {
                String encode;
                encode = HexString.encode((byte[]) obj);
                return encode;
            }
        }))) + String.format("Sha256 (HEX): %s ", this.Sha256) + String.format("State: %s]", this.State);
    }

    public void Remove(List<ThreatEntrySet> list) throws UnsupportedOperationException, IOException {
        if (list.size() > 0) {
            if (DEBUG) {
                Log.d(TAG, String.format("Removal request for %d removals received", Integer.valueOf(list.size())));
            }
            for (ThreatEntrySet threatEntrySet : list) {
                if (DEBUG) {
                    Log.d(TAG, String.format("Remove: %s", threatEntrySet));
                }
                CompressionType compressionType = threatEntrySet.compressionType;
                if (compressionType != CompressionType.RAW) {
                    throw new UnsupportedOperationException(String.format("Unsupported compression type for removal: %s", compressionType.name()));
                }
                List<Integer> list2 = (List) IntStream.of(threatEntrySet.rawIndices.indices).boxed().collect(Collectors.toList());
                Collections.sort(list2);
                Iterator<byte[]> it = this.HashPrefixes.iterator();
                Integer num = 0;
                it.next();
                for (Integer num2 : list2) {
                    while (num.intValue() < num2.intValue()) {
                        it.next();
                        num = Integer.valueOf(num.intValue() + 1);
                    }
                    it.remove();
                }
            }
            updateSha256();
            if (DEBUG) {
                Log.d(TAG, String.format("Partial hashes after all removals: %s", this));
            }
        }
    }

    public void Add(List<ThreatEntrySet> list) throws UnsupportedOperationException, RuntimeException, IOException {
        if (list.size() > 0) {
            if (DEBUG) {
                Log.d(TAG, String.format("Addition request for %d additions received", Integer.valueOf(list.size())));
            }
            for (ThreatEntrySet threatEntrySet : list) {
                if (DEBUG) {
                    Log.d(TAG, String.format("Add: %s", threatEntrySet));
                }
                CompressionType compressionType = threatEntrySet.compressionType;
                if (compressionType != CompressionType.RAW) {
                    throw new UnsupportedOperationException(String.format("Unsupported compression type for addition: %s", compressionType.name()));
                }
                final RawHashes rawHashes = threatEntrySet.rawHashes;
                final byte[] decode = Base64.getDecoder().decode(rawHashes.rawHashes.getBytes());
                int length = decode.length;
                int i = rawHashes.prefixSize;
                if (length % i != 0) {
                    throw new RuntimeException(String.format("rawHashes value (base64) does not decode into hashes of %s bytes of size: %d", rawHashes.rawHashes, Integer.valueOf(i)));
                }
                IntStream.range(0, decode.length / i).forEach(new IntConsumer() { // from class: com.oculus.websafety.gsb.data.-$$Lambda$PartialHashes$MynR2nheCRSazhEQpEmAOss3mCs
                    @Override // java.util.function.IntConsumer
                    public final void accept(int i2) {
                        PartialHashes.this.lambda$Add$1$PartialHashes(decode, rawHashes, i2);
                    }
                });
            }
            updateSha256();
            if (DEBUG) {
                Log.d(TAG, String.format("Partial hashes after all additions: %s", this));
            }
        }
    }

    public /* synthetic */ void lambda$Add$1$PartialHashes(byte[] bArr, RawHashes rawHashes, int i) {
        TreeSet<byte[]> treeSet = this.HashPrefixes;
        int i2 = rawHashes.prefixSize;
        treeSet.add(Arrays.copyOfRange(bArr, i * i2, (i + 1) * i2));
    }

    private void updateSha256() throws IOException {
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        Iterator<byte[]> it = this.HashPrefixes.iterator();
        while (it.hasNext()) {
            byteArrayOutputStream.write(it.next());
        }
        this.Sha256 = HashUtils.makeSHA256Hash(byteArrayOutputStream.toByteArray());
    }
}
