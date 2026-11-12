package X;

import android.util.SparseArray;
import android.util.SparseBooleanArray;
import androidx.media3.common.util.Util;
import java.io.BufferedInputStream;
import java.io.DataInputStream;
import java.io.DataOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.OutputStream;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0IS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IS {
    public C04270Ib A00;
    public final SparseArray<String> A01;
    public final SparseBooleanArray A02;
    public final HashMap<String, C0IP> A03;
    public final SparseBooleanArray A04;

    public C0IS(File file) {
        C0PR.A04(AnonymousClass000.A1V(file));
        this.A03 = AnonymousClass000.A0w();
        this.A01 = AnonymousClass000.A0K();
        this.A04 = new SparseBooleanArray();
        this.A02 = new SparseBooleanArray();
        this.A00 = file != null ? new C04270Ib(AnonymousClass000.A0R(file, "cached_content_index.exi")) : null;
    }

    public final C0IP A00(String str) {
        int iKeyAt;
        HashMap<String, C0IP> map = this.A03;
        C0IP c0ip = map.get(str);
        if (c0ip != null) {
            return c0ip;
        }
        SparseArray<String> sparseArray = this.A01;
        int size = sparseArray.size();
        int i = 0;
        if (size == 0) {
            iKeyAt = 0;
        } else {
            iKeyAt = sparseArray.keyAt(size - 1) + 1;
            if (iKeyAt < 0) {
                while (i < size && i == sparseArray.keyAt(i)) {
                    i++;
                }
                iKeyAt = i;
            }
        }
        C0IP c0ip2 = new C0IP(C04280Ic.A02, str, iKeyAt);
        map.put(str, c0ip2);
        sparseArray.put(iKeyAt, str);
        this.A02.put(iKeyAt, true);
        this.A00.A01 = true;
        return c0ip2;
    }

    public final void A01() throws IOException {
        C04280Ic c04280Ic;
        int i;
        int iHashCode;
        C04300Ie c04300Ie = this.A00.A02;
        File file = c04300Ie.A01;
        if (!file.exists()) {
            c04300Ie.A00.exists();
        }
        HashMap<String, C0IP> map = this.A03;
        SparseArray<String> sparseArray = this.A01;
        C0PR.A04(!r1.A01);
        if (file.exists() || c04300Ie.A00.exists()) {
            try {
                try {
                    File file2 = c04300Ie.A00;
                    if (file2.exists()) {
                        file.delete();
                        file2.renameTo(file);
                    }
                    DataInputStream dataInputStream = new DataInputStream(new BufferedInputStream(new FileInputStream(file)));
                    try {
                        int i2 = dataInputStream.readInt();
                        if (i2 >= 0 && i2 <= 2 && (dataInputStream.readInt() & 1) == 0) {
                            int i3 = dataInputStream.readInt();
                            int i4 = 0;
                            for (int i5 = 0; i5 < i3; i5++) {
                                int i6 = dataInputStream.readInt();
                                String utf = dataInputStream.readUTF();
                                if (i2 < 2) {
                                    long j = dataInputStream.readLong();
                                    C0CQ c0cq = new C0CQ();
                                    C0CQ.A01(c0cq, j);
                                    c04280Ic = C04280Ic.A02.A01(c0cq);
                                } else {
                                    int i7 = dataInputStream.readInt();
                                    HashMap mapA0w = AnonymousClass000.A0w();
                                    for (int i8 = 0; i8 < i7; i8++) {
                                        String utf2 = dataInputStream.readUTF();
                                        int i9 = dataInputStream.readInt();
                                        if (i9 < 0) {
                                            throw AnonymousClass000.A0T(AbstractC10410d4.A0C("Invalid value size: ", i9));
                                        }
                                        int iMin = Math.min(i9, 10485760);
                                        byte[] bArrCopyOf = Util.A07;
                                        int i10 = 0;
                                        while (i10 != i9) {
                                            int i11 = i10 + iMin;
                                            bArrCopyOf = Arrays.copyOf(bArrCopyOf, i11);
                                            dataInputStream.readFully(bArrCopyOf, i10, iMin);
                                            iMin = Math.min(i9 - i11, 10485760);
                                            i10 = i11;
                                        }
                                        mapA0w.put(utf2, bArrCopyOf);
                                    }
                                    c04280Ic = new C04280Ic(mapA0w);
                                }
                                C0IP c0ip = new C0IP(c04280Ic, utf, i6);
                                String str = c0ip.A02;
                                map.put(str, c0ip);
                                int i12 = c0ip.A01;
                                sparseArray.put(i12, str);
                                int iA0F = AnonymousClass001.A0F(str, i12 * 31);
                                if (i2 < 2) {
                                    i = iA0F * 31;
                                    iHashCode = AnonymousClass001.A04(C0CT.A00(c0ip.A00));
                                } else {
                                    i = iA0F * 31;
                                    iHashCode = c0ip.A00.hashCode();
                                }
                                i4 += i + iHashCode;
                            }
                            int i13 = dataInputStream.readInt();
                            boolean z = dataInputStream.read() == -1;
                            if (i13 == i4 && z) {
                                try {
                                    dataInputStream.close();
                                    return;
                                } catch (IOException unused) {
                                    return;
                                }
                            }
                        }
                    } catch (IOException unused2) {
                    } catch (Throwable th) {
                        try {
                            dataInputStream.close();
                            throw th;
                        } catch (IOException unused3) {
                            throw th;
                        }
                    }
                    dataInputStream.close();
                } catch (Throwable th2) {
                    throw th2;
                }
            } catch (IOException unused4) {
            }
            map.clear();
            sparseArray.clear();
            file.delete();
            c04300Ie.A00.delete();
        }
    }

    public final void A02() throws IOException {
        OutputStream outputStream;
        C04270Ib c04270Ib = this.A00;
        HashMap<String, C0IP> map = this.A03;
        if (c04270Ib.A01) {
            try {
                C04300Ie c04300Ie = c04270Ib.A02;
                final File file = c04300Ie.A01;
                if (file.exists()) {
                    File file2 = c04300Ie.A00;
                    if (file2.exists()) {
                        file.delete();
                    } else if (!file.renameTo(file2)) {
                        AbstractC06100Pi.A04("AtomicFile", AnonymousClass002.A0l(file2, " to backup file ", AnonymousClass000.A0n(file, "Couldn't rename file ")));
                    }
                }
                try {
                    outputStream = new OutputStream(file) { // from class: X.0Id
                        public boolean A00 = false;
                        public final FileOutputStream A01;

                        {
                            this.A01 = new FileOutputStream(file);
                        }

                        @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
                        public final void close() throws IOException {
                            if (this.A00) {
                                return;
                            }
                            this.A00 = true;
                            flush();
                            try {
                                this.A01.getFD().sync();
                            } catch (IOException e) {
                                AbstractC06100Pi.A06("AtomicFile", "Failed to sync file descriptor:", e);
                            }
                            this.A01.close();
                        }

                        @Override // java.io.OutputStream, java.io.Flushable
                        public final void flush() throws IOException {
                            this.A01.flush();
                        }

                        @Override // java.io.OutputStream
                        public final void write(int i) throws IOException {
                            this.A01.write(i);
                        }

                        @Override // java.io.OutputStream
                        public final void write(byte[] bArr, int i, int i2) throws IOException {
                            this.A01.write(bArr, i, i2);
                        }

                        @Override // java.io.OutputStream
                        public final void write(byte[] bArr) throws IOException {
                            this.A01.write(bArr);
                        }
                    };
                } catch (FileNotFoundException e) {
                    File parentFile = file.getParentFile();
                    if (parentFile == null || !parentFile.mkdirs()) {
                        throw new IOException(AnonymousClass003.A0c("Couldn't create ", file), e);
                    }
                    try {
                        outputStream = new OutputStream(file) { // from class: X.0Id
                            public boolean A00 = false;
                            public final FileOutputStream A01;

                            {
                                this.A01 = new FileOutputStream(file);
                            }

                            @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
                            public final void close() throws IOException {
                                if (this.A00) {
                                    return;
                                }
                                this.A00 = true;
                                flush();
                                try {
                                    this.A01.getFD().sync();
                                } catch (IOException e2) {
                                    AbstractC06100Pi.A06("AtomicFile", "Failed to sync file descriptor:", e2);
                                }
                                this.A01.close();
                            }

                            @Override // java.io.OutputStream, java.io.Flushable
                            public final void flush() throws IOException {
                                this.A01.flush();
                            }

                            @Override // java.io.OutputStream
                            public final void write(int i) throws IOException {
                                this.A01.write(i);
                            }

                            @Override // java.io.OutputStream
                            public final void write(byte[] bArr, int i, int i2) throws IOException {
                                this.A01.write(bArr, i, i2);
                            }

                            @Override // java.io.OutputStream
                            public final void write(byte[] bArr) throws IOException {
                                this.A01.write(bArr);
                            }
                        };
                    } catch (FileNotFoundException e2) {
                        throw new IOException(AnonymousClass003.A0c("Couldn't create ", file), e2);
                    }
                }
                C04260Ia c04260Ia = c04270Ib.A00;
                if (c04260Ia == null) {
                    c04260Ia = new C04260Ia(outputStream);
                    c04270Ib.A00 = c04260Ia;
                } else {
                    c04260Ia.A00(outputStream);
                }
                DataOutputStream dataOutputStream = new DataOutputStream(c04260Ia);
                try {
                    dataOutputStream.writeInt(2);
                    int iA06 = 0;
                    dataOutputStream.writeInt(0);
                    dataOutputStream.writeInt(map.size());
                    Iterator itA0z = AnonymousClass002.A0z(map);
                    while (itA0z.hasNext()) {
                        C0IP c0ip = (C0IP) itA0z.next();
                        int i = c0ip.A01;
                        dataOutputStream.writeInt(i);
                        String str = c0ip.A02;
                        dataOutputStream.writeUTF(str);
                        Set<Map.Entry<String, byte[]>> setEntrySet = c0ip.A00.A01.entrySet();
                        dataOutputStream.writeInt(setEntrySet.size());
                        Iterator<Map.Entry<String, byte[]>> it = setEntrySet.iterator();
                        while (it.hasNext()) {
                            Map.Entry entryA0x = AnonymousClass001.A0x(it);
                            dataOutputStream.writeUTF(AnonymousClass001.A0m(entryA0x));
                            byte[] bArr = (byte[]) entryA0x.getValue();
                            dataOutputStream.writeInt(bArr.length);
                            dataOutputStream.write(bArr);
                        }
                        iA06 += AnonymousClass000.A06(c0ip.A00, AnonymousClass001.A0E(str, i * 31));
                    }
                    dataOutputStream.writeInt(iA06);
                    dataOutputStream.close();
                    c04300Ie.A00.delete();
                    c04270Ib.A01 = false;
                } finally {
                }
            } catch (Throwable th) {
                throw th;
            }
        }
        SparseBooleanArray sparseBooleanArray = this.A04;
        int size = sparseBooleanArray.size();
        for (int i2 = 0; i2 < size; i2++) {
            this.A01.remove(sparseBooleanArray.keyAt(i2));
        }
        sparseBooleanArray.clear();
        this.A02.clear();
    }

    public final void A03(C0CQ c0cq, String str) {
        C0IP c0ipA00 = A00(str);
        c0ipA00.A00 = c0ipA00.A00.A01(c0cq);
        if (!r0.equals(r1)) {
            this.A00.A01 = true;
        }
    }

    public final void A04(String str) {
        HashMap<String, C0IP> map = this.A03;
        C0IP c0ip = map.get(str);
        if (c0ip != null && c0ip.A04.isEmpty() && c0ip.A03.isEmpty()) {
            map.remove(str);
            int i = c0ip.A01;
            SparseBooleanArray sparseBooleanArray = this.A02;
            boolean z = sparseBooleanArray.get(i);
            this.A00.A01 = true;
            SparseArray<String> sparseArray = this.A01;
            if (z) {
                sparseArray.remove(i);
                sparseBooleanArray.delete(i);
            } else {
                sparseArray.put(i, null);
                this.A04.put(i, true);
            }
        }
    }
}
