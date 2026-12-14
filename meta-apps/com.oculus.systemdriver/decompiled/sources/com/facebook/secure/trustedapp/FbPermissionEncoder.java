package com.facebook.secure.trustedapp;

import com.facebook.infer.annotation.Nullsafe;
import java.io.ByteArrayOutputStream;
import java.nio.charset.Charset;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.TreeSet;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class FbPermissionEncoder {
    public static final byte ENTRY_CONSUMER_KEYHASH = 4;
    public static final byte ENTRY_CONSUMER_PACKAGE = 2;
    public static final byte ENTRY_CONSUMER_VERSION = 3;
    public static final byte ENTRY_PERMISSIONS = 1;
    public static final byte ENTRY_PROVIDER_PACKAGE = 5;
    private static final byte MAGIC_BYTE = -5;
    static final int MAX_ENTRY_SIZE = 255;
    static final int MAX_NUM_ENTRIES = 255;
    static final int MAX_SET_SIZE = 255;
    private static final Charset UTF_8 = Charset.forName("UTF-8");
    private int mEntries = 0;
    private ByteArrayOutputStream mData = new ByteArrayOutputStream();

    public FbPermissionEncoder() {
        this.mData.write(-5);
        this.mData.write(0);
    }

    public void update(String data, byte type) throws EncoderException {
        if (this.mEntries >= 255) {
            throw new EncoderException("Total number of entries cannot exceed 255");
        }
        byte[] dataUtf8Encoded = data.getBytes(UTF_8);
        if (dataUtf8Encoded.length > 255) {
            throw new EncoderException("String size (UTF-8 encoded) cannot exceed 255");
        }
        this.mData.write(type);
        update(dataUtf8Encoded);
        this.mEntries++;
    }

    public void update(Collection<String> data, byte type) throws EncoderException {
        if (this.mEntries >= 255) {
            throw new EncoderException("Total number of entries cannot exceed 255");
        }
        TreeSet<String> set = new TreeSet<>(data);
        if (set.size() > 255) {
            throw new EncoderException("Collection size (duplicates removed) cannot exceed 255");
        }
        List<byte[]> dataUtf8Encoded = new ArrayList<>();
        Iterator<String> iterator = set.iterator();
        while (iterator.hasNext()) {
            byte[] utf8EncodedDataItem = iterator.next().getBytes(UTF_8);
            if (utf8EncodedDataItem.length > 255) {
                throw new EncoderException("String size (UTF-8 encoded) cannot exceed 255");
            }
            dataUtf8Encoded.add(utf8EncodedDataItem);
        }
        this.mData.write(type);
        this.mData.write(255 & set.size());
        for (byte[] item : dataUtf8Encoded) {
            update(item);
        }
        this.mEntries++;
    }

    private void update(byte[] data) {
        this.mData.write(data.length & 255);
        this.mData.write(data, 0, data.length);
    }

    public byte[] getEncoded() {
        byte[] encoded = this.mData.toByteArray();
        encoded[1] = (byte) (this.mEntries & 255);
        return encoded;
    }

    public static class EncoderException extends Exception {
        public EncoderException(String message) {
            super(message);
        }
    }
}
