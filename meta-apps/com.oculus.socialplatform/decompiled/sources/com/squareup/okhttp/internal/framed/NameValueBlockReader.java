package com.squareup.okhttp.internal.framed;

import java.io.IOException;
import java.util.ArrayList;
import java.util.List;
import java.util.zip.DataFormatException;
import java.util.zip.Inflater;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import okio.Buffer;
import okio.BufferedSource;
import okio.ByteString;
import okio.ForwardingSource;
import okio.InflaterSource;
import okio.RealBufferedSource;

/* loaded from: classes2.dex */
public class NameValueBlockReader {
    public int compressedLimit;
    public final InflaterSource inflaterSource;
    public final BufferedSource source;

    private void doneReading() throws IOException {
        if (this.compressedLimit > 0) {
            this.inflaterSource.refill();
            int i = this.compressedLimit;
            if (i != 0) {
                throw AnonymousClass001.A0J(C03K.A03("compressedLimit > 0: ", i));
            }
        }
    }

    private ByteString readByteString() throws IOException {
        return this.source.readByteString(this.source.readInt());
    }

    public void close() throws IOException {
        this.source.close();
    }

    public List<Header> readNameValueBlock(int i) throws IOException {
        String str;
        String A03;
        this.compressedLimit += i;
        int readInt = this.source.readInt();
        if (readInt < 0) {
            str = "numberOfPairs < 0: ";
        } else {
            if (readInt <= 1024) {
                ArrayList A0n = AnonymousClass001.A0n(readInt);
                for (int i2 = 0; i2 < readInt; i2++) {
                    ByteString asciiLowercase = readByteString().toAsciiLowercase();
                    ByteString readByteString = readByteString();
                    if (asciiLowercase.size() == 0) {
                        A03 = "name.size == 0";
                        throw AnonymousClass001.A0J(A03);
                    }
                    A0n.add(new Header(asciiLowercase, readByteString));
                }
                doneReading();
                return A0n;
            }
            str = "numberOfPairs > 1024: ";
        }
        A03 = C03K.A03(str, readInt);
        throw AnonymousClass001.A0J(A03);
    }

    public NameValueBlockReader(BufferedSource bufferedSource) {
        InflaterSource inflaterSource = new InflaterSource(new ForwardingSource(bufferedSource) { // from class: com.squareup.okhttp.internal.framed.NameValueBlockReader.1
            @Override // okio.ForwardingSource, okio.Source
            public long read(Buffer buffer, long j) throws IOException {
                int i = NameValueBlockReader.this.compressedLimit;
                if (i != 0) {
                    long read = super.read(buffer, Math.min(j, i));
                    if (read != -1) {
                        NameValueBlockReader.this.compressedLimit = (int) (r3.compressedLimit - read);
                        return read;
                    }
                }
                return -1L;
            }
        }, new Inflater() { // from class: com.squareup.okhttp.internal.framed.NameValueBlockReader.2
            @Override // java.util.zip.Inflater
            public int inflate(byte[] bArr, int i, int i2) throws DataFormatException {
                int inflate = super.inflate(bArr, i, i2);
                if (inflate != 0 || !needsDictionary()) {
                    return inflate;
                }
                setDictionary(Spdy3.DICTIONARY);
                return super.inflate(bArr, i, i2);
            }
        });
        this.inflaterSource = inflaterSource;
        this.source = new RealBufferedSource(inflaterSource);
    }
}
