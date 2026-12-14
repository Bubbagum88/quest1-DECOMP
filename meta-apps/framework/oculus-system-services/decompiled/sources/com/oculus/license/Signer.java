package com.oculus.license;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.license.Signer;
import java.io.ByteArrayInputStream;
import java.security.cert.Certificate;
import java.security.cert.CertificateEncodingException;
import java.security.cert.CertificateFactory;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.Objects;
import java.util.function.ToIntFunction;

/* loaded from: classes.dex */
public final class Signer implements Parcelable {
    public static final Parcelable.Creator<Signer> CREATOR = new Parcelable.Creator<Signer>() { // from class: com.oculus.license.Signer.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public Signer createFromParcel(Parcel parcel) {
            try {
                return new Signer(CertificateFactory.getInstance("X.509").generateCertificate(new ByteArrayInputStream(parcel.createByteArray())), parcel.createTypedArrayList(Digest.CREATOR));
            } catch (Exception e) {
                throw new IllegalArgumentException(e);
            }
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public Signer[] newArray(int i) {
            return new Signer[i];
        }
    };
    public final Certificate certificate;
    private int certificateSize = -1;
    public final List<Digest> digests;

    public Signer(Certificate certificate, List<Digest> list) {
        this.certificate = certificate;
        this.digests = Collections.unmodifiableList(list);
    }

    public int size() {
        if (this.certificateSize == -1) {
            try {
                this.certificateSize = this.certificate != null ? this.certificate.getEncoded().length : 0;
            } catch (CertificateEncodingException e) {
                this.certificateSize = 0;
            }
        }
        int i = this.certificateSize + 1;
        List<Digest> list = this.digests;
        return i + (list != null ? list.stream().mapToInt(new ToIntFunction() { // from class: com.oculus.license.-$$Lambda$jz-tWNyFcgKp5r5saRLEfaCEv90
            @Override // java.util.function.ToIntFunction
            public final int applyAsInt(Object obj) {
                return ((Signer.Digest) obj).size();
            }
        }).sum() : 0);
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof Signer)) {
            return false;
        }
        Signer signer = (Signer) obj;
        return Objects.equals(this.certificate, signer.certificate) && Objects.equals(this.digests, signer.digests);
    }

    public int hashCode() {
        return Objects.hash(this.certificate, this.digests);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        try {
            parcel.writeByteArray(this.certificate.getEncoded());
            parcel.writeTypedList(this.digests);
        } catch (Exception e) {
            throw new RuntimeException(e);
        }
    }

    public static final class Digest implements Parcelable {
        public static final Parcelable.Creator<Digest> CREATOR = new Parcelable.Creator<Digest>() { // from class: com.oculus.license.Signer.Digest.1
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // android.os.Parcelable.Creator
            public Digest createFromParcel(Parcel parcel) {
                return new Digest(parcel);
            }

            /* JADX WARN: Can't rename method to resolve collision */
            @Override // android.os.Parcelable.Creator
            public Digest[] newArray(int i) {
                return new Digest[i];
            }
        };
        public final String algorithm;
        public final byte[] digest;

        public Digest(String str, byte[] bArr) {
            this.algorithm = str;
            this.digest = bArr;
        }

        public Digest(Parcel parcel) {
            this(parcel.readString(), parcel.createByteArray());
        }

        public int size() {
            String str = this.algorithm;
            int length = (str != null ? str.length() : 0) + 1;
            byte[] bArr = this.digest;
            return length + (bArr != null ? bArr.length : 0);
        }

        public boolean equals(Object obj) {
            if (obj == this) {
                return true;
            }
            if (!(obj instanceof Digest)) {
                return false;
            }
            Digest digest = (Digest) obj;
            return Objects.equals(this.algorithm, digest.algorithm) && Arrays.equals(this.digest, digest.digest);
        }

        public int hashCode() {
            return Objects.hash(this.algorithm, Integer.valueOf(Arrays.hashCode(this.digest)));
        }

        @Override // android.os.Parcelable
        public int describeContents() {
            return 0;
        }

        @Override // android.os.Parcelable
        public void writeToParcel(Parcel parcel, int i) {
            parcel.writeString(this.algorithm);
            parcel.writeByteArray(this.digest);
        }
    }
}
