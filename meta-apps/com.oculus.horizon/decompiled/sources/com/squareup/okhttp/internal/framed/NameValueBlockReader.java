package com.squareup.okhttp.internal.framed;

import java.io.IOException;
import java.util.ArrayList;
import java.util.List;
import java.util.zip.DataFormatException;
import java.util.zip.Inflater;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C05060gd;
import kotlin.C06M;
import kotlin.C06P;
import kotlin.C0AQ;
import kotlin.C0AT;
import kotlin.C0AW;

/* loaded from: classes2.dex */
public class NameValueBlockReader {
    public int compressedLimit;
    public final C0AQ inflaterSource;
    public final C0AW source;

    private void doneReading() throws IOException {
        if (this.compressedLimit > 0) {
            this.inflaterSource.A00();
            int i = this.compressedLimit;
            if (i != 0) {
                throw AnonymousClass000.A0E(C003303x.A00(i, "compressedLimit > 0: "));
            }
        }
    }

    private C05060gd readByteString() throws IOException {
        return this.source.A6o(this.source.readInt());
    }

    public void close() throws IOException {
        this.source.close();
    }

    public List<Header> readNameValueBlock(int i) throws IOException {
        String str;
        String strA00;
        this.compressedLimit += i;
        int i2 = this.source.readInt();
        if (i2 < 0) {
            str = "numberOfPairs < 0: ";
        } else {
            if (i2 <= 1024) {
                ArrayList arrayListA0k = AnonymousClass000.A0k(i2);
                for (int i3 = 0; i3 < i2; i3++) {
                    C05060gd c05060gdA0D = readByteString().A0D();
                    C05060gd byteString = readByteString();
                    if (c05060gdA0D.A07() == 0) {
                        strA00 = "name.size == 0";
                        throw AnonymousClass000.A0E(strA00);
                    }
                    arrayListA0k.add(new Header(c05060gdA0D, byteString));
                }
                doneReading();
                return arrayListA0k;
            }
            str = "numberOfPairs > 1024: ";
        }
        strA00 = C003303x.A00(i2, str);
        throw AnonymousClass000.A0E(strA00);
    }

    public NameValueBlockReader(C0AW c0aw) {
        C0AQ c0aq = new C0AQ(new Inflater() { // from class: com.squareup.okhttp.internal.framed.NameValueBlockReader.2
            @Override // java.util.zip.Inflater
            public int inflate(byte[] bArr, int i, int i2) throws DataFormatException {
                int iInflate = super.inflate(bArr, i, i2);
                if (iInflate != 0 || !needsDictionary()) {
                    return iInflate;
                }
                setDictionary(Spdy3.DICTIONARY);
                return super.inflate(bArr, i, i2);
            }
        }, new C06M(new C0AT(c0aw) { // from class: com.squareup.okhttp.internal.framed.NameValueBlockReader.1
            @Override // kotlin.C0AT, kotlin.InterfaceC05190gs
            public long read(C06P c06p, long j) throws IOException {
                int i = NameValueBlockReader.this.compressedLimit;
                if (i != 0) {
                    long j2 = super.read(c06p, Math.min(j, i));
                    if (j2 != -1) {
                        NameValueBlockReader.this.compressedLimit = (int) (r3.compressedLimit - j2);
                        return j2;
                    }
                }
                return -1L;
            }
        }));
        this.inflaterSource = c0aq;
        this.source = new C06M(c0aq);
    }
}
