package com.squareup.okhttp.internal.framed;

import java.io.IOException;
import java.util.ArrayList;
import java.util.List;
import java.util.zip.DataFormatException;
import java.util.zip.Inflater;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C09i;
import kotlin.C09n;
import kotlin.C0Gh;
import kotlin.C0Gk;
import kotlin.C0Gn;
import kotlin.C0YJ;

/* loaded from: classes.dex */
public class NameValueBlockReader {
    public int compressedLimit;
    public final C0Gh inflaterSource;
    public final C0Gn source;

    private void doneReading() throws IOException {
        if (this.compressedLimit > 0) {
            this.inflaterSource.A00();
            int i = this.compressedLimit;
            if (i != 0) {
                throw AnonymousClass000.A0D(AnonymousClass008.A05("compressedLimit > 0: ", i));
            }
        }
    }

    private C0YJ readByteString() throws IOException {
        return this.source.A5P(this.source.readInt());
    }

    public void close() throws IOException {
        this.source.close();
    }

    public List<Header> readNameValueBlock(int i) throws IOException {
        String str;
        String strA05;
        this.compressedLimit += i;
        int i2 = this.source.readInt();
        if (i2 < 0) {
            str = "numberOfPairs < 0: ";
        } else {
            if (i2 <= 1024) {
                ArrayList arrayListA0d = AnonymousClass000.A0d(i2);
                for (int i3 = 0; i3 < i2; i3++) {
                    C0YJ c0yjA0D = readByteString().A0D();
                    C0YJ byteString = readByteString();
                    if (c0yjA0D.A07() == 0) {
                        strA05 = "name.size == 0";
                        throw AnonymousClass000.A0D(strA05);
                    }
                    arrayListA0d.add(new Header(c0yjA0D, byteString));
                }
                doneReading();
                return arrayListA0d;
            }
            str = "numberOfPairs > 1024: ";
        }
        strA05 = AnonymousClass008.A05(str, i2);
        throw AnonymousClass000.A0D(strA05);
    }

    public NameValueBlockReader(C0Gn c0Gn) {
        C0Gh c0Gh = new C0Gh(new Inflater() { // from class: com.squareup.okhttp.internal.framed.NameValueBlockReader.2
            @Override // java.util.zip.Inflater
            public int inflate(byte[] bArr, int i, int i2) throws DataFormatException {
                int iInflate = super.inflate(bArr, i, i2);
                if (iInflate != 0 || !needsDictionary()) {
                    return iInflate;
                }
                setDictionary(Spdy3.DICTIONARY);
                return super.inflate(bArr, i, i2);
            }
        }, new C09i(new C0Gk(c0Gn) { // from class: com.squareup.okhttp.internal.framed.NameValueBlockReader.1
            @Override // kotlin.C0Gk, kotlin.C0YC
            public long read(C09n c09n, long j) throws IOException {
                int i = NameValueBlockReader.this.compressedLimit;
                if (i != 0) {
                    long j2 = this.delegate.read(c09n, Math.min(j, i));
                    if (j2 != -1) {
                        NameValueBlockReader.this.compressedLimit = (int) (r3.compressedLimit - j2);
                        return j2;
                    }
                }
                return -1L;
            }
        }));
        this.inflaterSource = c0Gh;
        this.source = new C09i(c0Gh);
    }
}
