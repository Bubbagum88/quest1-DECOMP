package com.squareup.okhttp.internal.framed;

import java.io.IOException;
import java.util.ArrayList;
import java.util.List;
import java.util.zip.DataFormatException;
import java.util.zip.Inflater;
import kotlin.C0122Wf;
import kotlin.C0156aX;
import kotlin.C0Z;
import kotlin.Xv;
import kotlin.aK;
import kotlin.aP;
import kotlin.aQ;
import kotlin.ab;

/* loaded from: classes2.dex */
public class NameValueBlockReader {
    public int compressedLimit;
    public final C0156aX inflaterSource;
    public final ab source;

    private void doneReading() throws IOException {
        if (this.compressedLimit > 0) {
            this.inflaterSource.A00();
            int i = this.compressedLimit;
            if (i != 0) {
                throw C0122Wf.A05(C0Z.A01("compressedLimit > 0: ", i));
            }
        }
    }

    private aK readByteString() throws IOException {
        return this.source.A2M(this.source.readInt());
    }

    public void close() throws IOException {
        this.source.close();
    }

    public List<Header> readNameValueBlock(int i) throws IOException {
        String str;
        String A01;
        this.compressedLimit += i;
        int readInt = this.source.readInt();
        if (readInt < 0) {
            str = "numberOfPairs < 0: ";
        } else {
            if (readInt <= 1024) {
                ArrayList arrayList = new ArrayList(readInt);
                for (int i2 = 0; i2 < readInt; i2++) {
                    aK A0E = readByteString().A0E();
                    aK readByteString = readByteString();
                    if (A0E.A07() == 0) {
                        A01 = "name.size == 0";
                        throw C0122Wf.A05(A01);
                    }
                    arrayList.add(new Header(A0E, readByteString));
                }
                doneReading();
                return arrayList;
            }
            str = "numberOfPairs > 1024: ";
        }
        A01 = C0Z.A01(str, readInt);
        throw C0122Wf.A05(A01);
    }

    public NameValueBlockReader(ab abVar) {
        C0156aX c0156aX = new C0156aX(new Inflater() { // from class: com.squareup.okhttp.internal.framed.NameValueBlockReader.2
            @Override // java.util.zip.Inflater
            public int inflate(byte[] bArr, int i, int i2) throws DataFormatException {
                int inflate = super.inflate(bArr, i, i2);
                if (inflate != 0 || !needsDictionary()) {
                    return inflate;
                }
                setDictionary(Spdy3.DICTIONARY);
                return super.inflate(bArr, i, i2);
            }
        }, new aQ(new Xv(abVar) { // from class: com.squareup.okhttp.internal.framed.NameValueBlockReader.1
            @Override // kotlin.Xv, kotlin.InterfaceC0124Wq
            public long read(aP aPVar, long j) throws IOException {
                int i = NameValueBlockReader.this.compressedLimit;
                if (i != 0) {
                    long read = this.delegate.read(aPVar, Math.min(j, i));
                    if (read != -1) {
                        NameValueBlockReader.this.compressedLimit = (int) (r3.compressedLimit - read);
                        return read;
                    }
                }
                return -1L;
            }
        }));
        this.inflaterSource = c0156aX;
        this.source = new aQ(c0156aX);
    }
}
