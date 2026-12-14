package oculus.internal.pkgtelemetry;

import android.util.ArrayMap;
import java.io.ByteArrayInputStream;
import java.io.IOException;
import java.io.RandomAccessFile;
import java.nio.BufferUnderflowException;
import java.nio.ByteBuffer;
import java.security.cert.CertificateException;
import java.security.cert.CertificateFactory;
import java.security.cert.X509Certificate;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public abstract class AbstractApkSignatureSchemeV2 {
    public abstract ByteBuffer getLengthPrefixedSlice(ByteBuffer byteBuffer) throws IOException;

    public abstract ByteBuffer getSignatureBlock(RandomAccessFile randomAccessFile) throws IOException, NoSignatureFoundException;

    public abstract byte[] readLengthPrefixedByteArray(ByteBuffer byteBuffer) throws IOException;

    public X509Certificate[][] findDigestsAndCertificates(RandomAccessFile randomAccessFile, List<Map<Integer, byte[]>> list) throws IOException, NoSignatureFoundException {
        ByteBuffer signatureBlock = getSignatureBlock(randomAccessFile);
        ArrayList arrayList = new ArrayList();
        try {
            CertificateFactory certificateFactory = CertificateFactory.getInstance("X.509");
            ByteBuffer lengthPrefixedSlice = getLengthPrefixedSlice(signatureBlock);
            int i = 0;
            while (lengthPrefixedSlice.hasRemaining()) {
                i++;
                try {
                    ByteBuffer lengthPrefixedSlice2 = getLengthPrefixedSlice(lengthPrefixedSlice);
                    ArrayMap arrayMap = new ArrayMap();
                    arrayList.add(parseDigestsAndCertificates(lengthPrefixedSlice2, arrayMap, certificateFactory));
                    list.add(arrayMap);
                } catch (IOException | SecurityException | BufferUnderflowException e) {
                    throw new SecurityException("Failed to parse/verify signer #" + i + " block", e);
                }
            }
            if (i < 1) {
                throw new SecurityException("No signers found");
            }
            if (list.isEmpty()) {
                throw new SecurityException("No content digests found");
            }
            return (X509Certificate[][]) arrayList.toArray(new X509Certificate[arrayList.size()][]);
        } catch (CertificateException e2) {
            throw new RuntimeException("Failed to obtain X.509 CertificateFactory", e2);
        }
    }

    public X509Certificate[] parseDigestsAndCertificates(ByteBuffer byteBuffer, Map<Integer, byte[]> map, CertificateFactory certificateFactory) throws SecurityException, IOException {
        ByteBuffer lengthPrefixedSlice = getLengthPrefixedSlice(byteBuffer);
        ByteBuffer lengthPrefixedSlice2 = getLengthPrefixedSlice(lengthPrefixedSlice);
        int i = 0;
        int i2 = 0;
        while (lengthPrefixedSlice2.hasRemaining()) {
            i2++;
            try {
                ByteBuffer lengthPrefixedSlice3 = getLengthPrefixedSlice(lengthPrefixedSlice2);
                if (lengthPrefixedSlice3.remaining() < 8) {
                    throw new IOException("Record too short");
                }
                map.put(Integer.valueOf(lengthPrefixedSlice3.getInt()), readLengthPrefixedByteArray(lengthPrefixedSlice3));
            } catch (IOException | BufferUnderflowException e) {
                throw new IOException("Failed to parse digest record #" + i2, e);
            }
        }
        ByteBuffer lengthPrefixedSlice4 = getLengthPrefixedSlice(lengthPrefixedSlice);
        ArrayList arrayList = new ArrayList();
        while (lengthPrefixedSlice4.hasRemaining()) {
            i++;
            try {
                arrayList.add((X509Certificate) certificateFactory.generateCertificate(new ByteArrayInputStream(readLengthPrefixedByteArray(lengthPrefixedSlice4))));
            } catch (CertificateException e2) {
                throw new SecurityException("Failed to decode certificate #" + i, e2);
            }
        }
        if (arrayList.isEmpty()) {
            throw new SecurityException("No certificates listed");
        }
        return (X509Certificate[]) arrayList.toArray(new X509Certificate[arrayList.size()]);
    }

    public class NoSignatureFoundException extends Exception {
        public NoSignatureFoundException(String str) {
            super(str);
        }

        public NoSignatureFoundException(String str, Throwable th) {
            super(str, th);
        }
    }
}
