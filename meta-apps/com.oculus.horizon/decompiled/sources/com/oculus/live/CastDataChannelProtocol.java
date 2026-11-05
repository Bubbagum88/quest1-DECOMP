package com.oculus.live;

import com.oculus.qplclient.Utils;
import java.io.IOException;
import java.io.ObjectStreamException;
import java.util.Collections;
import java.util.List;
import kotlin.AbstractC12042a2;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C11442Tt;
import kotlin.C11972Yx;
import kotlin.C2Y7;
import kotlin.C2YE;
import kotlin.C2YF;
import kotlin.C2YG;
import kotlin.C2YR;
import kotlin.C2YS;
import kotlin.C2YT;
import kotlin.C2YU;
import kotlin.C2YV;
import kotlin.C2a1;
import kotlin.C2aG;
import kotlin.InterfaceC12052aB;

/* loaded from: classes2.dex */
public final class CastDataChannelProtocol {

    public static final class FOVf extends C2a1 implements FOVfOrBuilder {
        public static final int HORIZONTALFOVTAN_FIELD_NUMBER = 2;
        public static C2YG<FOVf> PARSER = new C2YS<FOVf>() { // from class: com.oculus.live.CastDataChannelProtocol.FOVf.1
            @Override // kotlin.C2YG
            public final /* bridge */ /* synthetic */ Object A66(C2YT c2yt, C2YR c2yr) throws C11972Yx {
                return new FOVf(c2yt);
            }
        };
        public static final int VERTICALFOVTAN_FIELD_NUMBER = 1;
        public static final FOVf defaultInstance;
        public static final long serialVersionUID = 0;
        public int bitField0_;
        public float horizontalFOVTan_;
        public byte memoizedIsInitialized;
        public int memoizedSerializedSize;
        public final C2Y7 unknownFields;
        public float verticalFOVTan_;

        public static final class Builder extends AbstractC12042a2<FOVf, Builder> implements FOVfOrBuilder {
            public int bitField0_;
            public float horizontalFOVTan_;
            public float verticalFOVTan_;

            public final FOVf A00() {
                FOVf fOVf = new FOVf(this);
                int i = this.bitField0_;
                boolean zA02 = C2YF.A02(i);
                fOVf.verticalFOVTan_ = this.verticalFOVTan_;
                int iA00 = C2YF.A00(i, zA02 ? 1 : 0);
                fOVf.horizontalFOVTan_ = this.horizontalFOVTan_;
                fOVf.bitField0_ = iA00;
                return fOVf;
            }

            public final void A01(FOVf fOVf) {
                if (fOVf != FOVf.defaultInstance) {
                    int i = fOVf.bitField0_;
                    if ((i & 1) == 1) {
                        float f = fOVf.verticalFOVTan_;
                        this.bitField0_ |= 1;
                        this.verticalFOVTan_ = f;
                    }
                    if ((i & 2) == 2) {
                        float f2 = fOVf.horizontalFOVTan_;
                        this.bitField0_ |= 2;
                        this.horizontalFOVTan_ = f2;
                    }
                    C2YF.A01(this.unknownFields, fOVf.unknownFields, this);
                }
            }

            @Override // kotlin.C2aG
            public final boolean A4N() {
                int i = this.bitField0_;
                return C08520qb.A1a(i) && (i & 2) == 2;
            }

            @Override // kotlin.C2YF
            public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
                Builder builder = new Builder();
                builder.A01(A00());
                return builder;
            }
        }

        static {
            FOVf fOVf = new FOVf();
            defaultInstance = fOVf;
            fOVf.verticalFOVTan_ = Utils.MEMORY_PRESSURE_0;
            fOVf.horizontalFOVTan_ = Utils.MEMORY_PRESSURE_0;
        }

        public static Builder newBuilder() {
            return new Builder();
        }

        @Override // kotlin.C2YX
        public final int A3Y() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int i2 = this.bitField0_;
            int i3 = (i2 & 1) == 1 ? 5 : 0;
            if ((i2 & 2) == 2) {
                i3 += 5;
            }
            int iA02 = i3 + this.unknownFields.A02();
            this.memoizedSerializedSize = iA02;
            return iA02;
        }

        @Override // kotlin.C2aG
        public final boolean A4N() {
            byte b = this.memoizedIsInitialized;
            if (b != 1) {
                if (b != 0) {
                    int i = this.bitField0_;
                    if ((i & 1) == 1 && (i & 2) == 2) {
                        this.memoizedIsInitialized = (byte) 1;
                    } else {
                        this.memoizedIsInitialized = (byte) 0;
                    }
                }
                return false;
            }
            return true;
        }

        @Override // kotlin.C2a1
        public Object writeReplace() throws ObjectStreamException {
            return new C2YE(this);
        }

        public FOVf(C2YT c2yt) throws C11972Yx {
            C11972Yx e;
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.verticalFOVTan_ = Utils.MEMORY_PRESSURE_0;
            this.horizontalFOVTan_ = Utils.MEMORY_PRESSURE_0;
            C11442Tt c11442TtA01 = C2YU.A01();
            C2YV c2yvA02 = C2YU.A02(c11442TtA01);
            while (true) {
                try {
                    try {
                        try {
                            int iA08 = c2yt.A08();
                            if (iA08 != 0) {
                                if (iA08 == 13) {
                                    this.bitField0_ |= 1;
                                    this.verticalFOVTan_ = C2YU.A00(c2yt);
                                } else if (iA08 == 21) {
                                    this.bitField0_ |= 2;
                                    this.horizontalFOVTan_ = C2YU.A00(c2yt);
                                } else if (!c2yt.A0C(c2yvA02, iA08)) {
                                    break;
                                }
                            }
                        } finally {
                            this.unknownFields = c11442TtA01.A01();
                        }
                    } catch (C11972Yx e2) {
                        e = e2;
                        e.unfinishedMessage = this;
                        throw e;
                    } catch (IOException e3) {
                        e = new C11972Yx(e3.getMessage());
                        e.unfinishedMessage = this;
                        throw e;
                    }
                } finally {
                    try {
                        c2yvA02.A05();
                    } catch (IOException unused) {
                    }
                }
            }
        }

        @Override // kotlin.C2YX
        public final void A9G(C2YV c2yv) throws IOException {
            A3Y();
            if ((this.bitField0_ & 1) == 1) {
                c2yv.A07(1, this.verticalFOVTan_);
            }
            if ((this.bitField0_ & 2) == 2) {
                c2yv.A07(2, this.horizontalFOVTan_);
            }
            c2yv.A08(this.unknownFields);
        }

        public FOVf(AbstractC12042a2 abstractC12042a2) {
            super(abstractC12042a2);
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = abstractC12042a2.unknownFields;
        }

        public FOVf() {
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = C2Y7.A00;
        }
    }

    public interface FOVfOrBuilder extends C2aG {
    }

    public static final class Posef extends C2a1 implements PosefOrBuilder {
        public static final int ORIENTATION_FIELD_NUMBER = 2;
        public static C2YG<Posef> PARSER = new C2YS<Posef>() { // from class: com.oculus.live.CastDataChannelProtocol.Posef.1
            @Override // kotlin.C2YG
            public final /* bridge */ /* synthetic */ Object A66(C2YT c2yt, C2YR c2yr) throws C11972Yx {
                return new Posef(c2yt, c2yr);
            }
        };
        public static final int POSITION_FIELD_NUMBER = 1;
        public static final Posef defaultInstance;
        public static final long serialVersionUID = 0;
        public int bitField0_;
        public byte memoizedIsInitialized;
        public int memoizedSerializedSize;
        public Quaternionf orientation_;
        public Vector3f position_;
        public final C2Y7 unknownFields;

        public static final class Builder extends AbstractC12042a2<Posef, Builder> implements PosefOrBuilder {
            public int bitField0_;
            public Vector3f position_ = Vector3f.defaultInstance;
            public Quaternionf orientation_ = Quaternionf.defaultInstance;

            public final Posef A00() {
                Posef posef = new Posef(this);
                int i = this.bitField0_;
                boolean zA02 = C2YF.A02(i);
                posef.position_ = this.position_;
                int iA00 = C2YF.A00(i, zA02 ? 1 : 0);
                posef.orientation_ = this.orientation_;
                posef.bitField0_ = iA00;
                return posef;
            }

            public final void A01(Posef posef) {
                Quaternionf quaternionf;
                Vector3f vector3f;
                if (posef != Posef.defaultInstance) {
                    if ((posef.bitField0_ & 1) == 1) {
                        Vector3f vector3fA00 = posef.position_;
                        if ((this.bitField0_ & 1) == 1 && (vector3f = this.position_) != Vector3f.defaultInstance) {
                            Vector3f.Builder builder = new Vector3f.Builder();
                            builder.A01(vector3f);
                            builder.A01(vector3fA00);
                            vector3fA00 = builder.A00();
                        }
                        this.position_ = vector3fA00;
                        this.bitField0_ |= 1;
                    }
                    if ((posef.bitField0_ & 2) == 2) {
                        Quaternionf quaternionfA00 = posef.orientation_;
                        if ((this.bitField0_ & 2) == 2 && (quaternionf = this.orientation_) != Quaternionf.defaultInstance) {
                            Quaternionf.Builder builder2 = new Quaternionf.Builder();
                            builder2.A01(quaternionf);
                            builder2.A01(quaternionfA00);
                            quaternionfA00 = builder2.A00();
                        }
                        this.orientation_ = quaternionfA00;
                        this.bitField0_ |= 2;
                    }
                    C2YF.A01(this.unknownFields, posef.unknownFields, this);
                }
            }

            @Override // kotlin.C2aG
            public final boolean A4N() {
                int i = this.bitField0_;
                return C08520qb.A1a(i) && (i & 2) == 2 && this.position_.A4N() && this.orientation_.A4N();
            }

            @Override // kotlin.C2YF
            public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
                Builder builder = new Builder();
                builder.A01(A00());
                return builder;
            }
        }

        static {
            Posef posef = new Posef();
            defaultInstance = posef;
            posef.position_ = Vector3f.defaultInstance;
            posef.orientation_ = Quaternionf.defaultInstance;
        }

        public static Builder newBuilder() {
            return new Builder();
        }

        @Override // kotlin.C2YX
        public final int A3Y() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int iA01 = (this.bitField0_ & 1) == 1 ? 0 + C2YV.A01(this.position_, 1) : 0;
            if ((this.bitField0_ & 2) == 2) {
                iA01 += C2YV.A01(this.orientation_, 2);
            }
            int iA02 = iA01 + this.unknownFields.A02();
            this.memoizedSerializedSize = iA02;
            return iA02;
        }

        @Override // kotlin.C2aG
        public final boolean A4N() {
            byte b = this.memoizedIsInitialized;
            if (b != 1) {
                if (b != 0) {
                    int i = this.bitField0_;
                    if ((i & 1) == 1 && (i & 2) == 2 && this.position_.A4N() && this.orientation_.A4N()) {
                        this.memoizedIsInitialized = (byte) 1;
                    } else {
                        this.memoizedIsInitialized = (byte) 0;
                    }
                }
                return false;
            }
            return true;
        }

        @Override // kotlin.C2a1
        public Object writeReplace() throws ObjectStreamException {
            return new C2YE(this);
        }

        public Posef(C2YT c2yt, C2YR c2yr) throws C11972Yx {
            C11972Yx e;
            int i;
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.position_ = Vector3f.defaultInstance;
            this.orientation_ = Quaternionf.defaultInstance;
            C11442Tt c11442TtA01 = C2YU.A01();
            C2YV c2yvA02 = C2YU.A02(c11442TtA01);
            while (true) {
                try {
                    try {
                        try {
                            int iA08 = c2yt.A08();
                            if (iA08 != 0) {
                                Vector3f.Builder builder = null;
                                Quaternionf.Builder builder2 = null;
                                if (iA08 == 10) {
                                    if ((this.bitField0_ & 1) == 1) {
                                        Vector3f vector3f = this.position_;
                                        builder = new Vector3f.Builder();
                                        builder.A01(vector3f);
                                    }
                                    Vector3f vector3f2 = (Vector3f) c2yt.A0A(c2yr, Vector3f.PARSER);
                                    this.position_ = vector3f2;
                                    if (builder != null) {
                                        builder.A01(vector3f2);
                                        this.position_ = builder.A00();
                                    }
                                    i = this.bitField0_ | 1;
                                } else if (iA08 == 18) {
                                    if ((this.bitField0_ & 2) == 2) {
                                        Quaternionf quaternionf = this.orientation_;
                                        builder2 = new Quaternionf.Builder();
                                        builder2.A01(quaternionf);
                                    }
                                    Quaternionf quaternionf2 = (Quaternionf) c2yt.A0A(c2yr, Quaternionf.PARSER);
                                    this.orientation_ = quaternionf2;
                                    if (builder2 != null) {
                                        builder2.A01(quaternionf2);
                                        this.orientation_ = builder2.A00();
                                    }
                                    i = this.bitField0_ | 2;
                                } else if (!c2yt.A0C(c2yvA02, iA08)) {
                                    break;
                                }
                                this.bitField0_ = i;
                            }
                        } catch (Throwable th) {
                            try {
                                c2yvA02.A05();
                            } catch (IOException unused) {
                            }
                            throw th;
                        }
                    } finally {
                        this.unknownFields = c11442TtA01.A01();
                    }
                } catch (C11972Yx e2) {
                    e = e2;
                    e.unfinishedMessage = this;
                    throw e;
                } catch (IOException e3) {
                    e = new C11972Yx(e3.getMessage());
                    e.unfinishedMessage = this;
                    throw e;
                }
            }
            try {
                c2yvA02.A05();
            } catch (IOException unused2) {
            }
        }

        @Override // kotlin.C2YX
        public final void A9G(C2YV c2yv) throws IOException {
            A3Y();
            if ((this.bitField0_ & 1) == 1) {
                c2yv.A09(this.position_, 1);
            }
            if ((this.bitField0_ & 2) == 2) {
                c2yv.A09(this.orientation_, 2);
            }
            c2yv.A08(this.unknownFields);
        }

        public Posef(AbstractC12042a2 abstractC12042a2) {
            super(abstractC12042a2);
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = abstractC12042a2.unknownFields;
        }

        public Posef() {
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = C2Y7.A00;
        }
    }

    public interface PosefOrBuilder extends C2aG {
    }

    public static final class Quaternionf extends C2a1 implements QuaternionfOrBuilder {
        public static C2YG<Quaternionf> PARSER = new C2YS<Quaternionf>() { // from class: com.oculus.live.CastDataChannelProtocol.Quaternionf.1
            @Override // kotlin.C2YG
            public final /* bridge */ /* synthetic */ Object A66(C2YT c2yt, C2YR c2yr) throws C11972Yx {
                return new Quaternionf(c2yt);
            }
        };
        public static final int W_FIELD_NUMBER = 4;
        public static final int X_FIELD_NUMBER = 1;
        public static final int Y_FIELD_NUMBER = 2;
        public static final int Z_FIELD_NUMBER = 3;
        public static final Quaternionf defaultInstance;
        public static final long serialVersionUID = 0;
        public int bitField0_;
        public byte memoizedIsInitialized;
        public int memoizedSerializedSize;
        public final C2Y7 unknownFields;
        public float w_;
        public float x_;
        public float y_;
        public float z_;

        public static final class Builder extends AbstractC12042a2<Quaternionf, Builder> implements QuaternionfOrBuilder {
            public int bitField0_;
            public float w_;
            public float x_;
            public float y_;
            public float z_;

            /* JADX WARN: Multi-variable type inference failed */
            public final Quaternionf A00() {
                Quaternionf quaternionf = new Quaternionf(this);
                int i = this.bitField0_;
                boolean zA02 = C2YF.A02(i);
                quaternionf.x_ = this.x_;
                boolean z = zA02;
                if ((i & 2) == 2) {
                    z = (zA02 ? 1 : 0) | 2;
                }
                quaternionf.y_ = this.y_;
                boolean z2 = z;
                if ((i & 4) == 4) {
                    z2 = (z ? 1 : 0) | 4;
                }
                quaternionf.z_ = this.z_;
                int i2 = z2;
                if ((i & 8) == 8) {
                    i2 = (z2 ? 1 : 0) | 8;
                }
                quaternionf.w_ = this.w_;
                quaternionf.bitField0_ = i2;
                return quaternionf;
            }

            public final void A01(Quaternionf quaternionf) {
                if (quaternionf != Quaternionf.defaultInstance) {
                    int i = quaternionf.bitField0_;
                    if ((i & 1) == 1) {
                        float f = quaternionf.x_;
                        this.bitField0_ |= 1;
                        this.x_ = f;
                    }
                    if ((i & 2) == 2) {
                        float f2 = quaternionf.y_;
                        this.bitField0_ |= 2;
                        this.y_ = f2;
                    }
                    if ((i & 4) == 4) {
                        float f3 = quaternionf.z_;
                        this.bitField0_ |= 4;
                        this.z_ = f3;
                    }
                    if ((i & 8) == 8) {
                        float f4 = quaternionf.w_;
                        this.bitField0_ |= 8;
                        this.w_ = f4;
                    }
                    C2YF.A01(this.unknownFields, quaternionf.unknownFields, this);
                }
            }

            @Override // kotlin.C2aG
            public final boolean A4N() {
                int i = this.bitField0_;
                return C08520qb.A1a(i) && (i & 2) == 2 && (i & 4) == 4 && (i & 8) == 8;
            }

            @Override // kotlin.C2YF
            public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
                Builder builder = new Builder();
                builder.A01(A00());
                return builder;
            }
        }

        static {
            Quaternionf quaternionf = new Quaternionf();
            defaultInstance = quaternionf;
            quaternionf.x_ = Utils.MEMORY_PRESSURE_0;
            quaternionf.y_ = Utils.MEMORY_PRESSURE_0;
            quaternionf.z_ = Utils.MEMORY_PRESSURE_0;
            quaternionf.w_ = Utils.MEMORY_PRESSURE_0;
        }

        public static Builder newBuilder() {
            return new Builder();
        }

        @Override // kotlin.C2YX
        public final int A3Y() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int i2 = this.bitField0_;
            int i3 = (i2 & 1) == 1 ? 5 : 0;
            if ((i2 & 2) == 2) {
                i3 += 5;
            }
            if ((i2 & 4) == 4) {
                i3 += 5;
            }
            if ((i2 & 8) == 8) {
                i3 += 5;
            }
            int iA02 = i3 + this.unknownFields.A02();
            this.memoizedSerializedSize = iA02;
            return iA02;
        }

        @Override // kotlin.C2aG
        public final boolean A4N() {
            byte b = this.memoizedIsInitialized;
            if (b != 1) {
                if (b != 0) {
                    int i = this.bitField0_;
                    if ((i & 1) == 1 && (i & 2) == 2 && (i & 4) == 4 && (i & 8) == 8) {
                        this.memoizedIsInitialized = (byte) 1;
                    } else {
                        this.memoizedIsInitialized = (byte) 0;
                    }
                }
                return false;
            }
            return true;
        }

        @Override // kotlin.C2a1
        public Object writeReplace() throws ObjectStreamException {
            return new C2YE(this);
        }

        public Quaternionf(C2YT c2yt) throws C11972Yx {
            C11972Yx e;
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.x_ = Utils.MEMORY_PRESSURE_0;
            this.y_ = Utils.MEMORY_PRESSURE_0;
            this.z_ = Utils.MEMORY_PRESSURE_0;
            this.w_ = Utils.MEMORY_PRESSURE_0;
            C11442Tt c11442TtA01 = C2YU.A01();
            C2YV c2yvA02 = C2YU.A02(c11442TtA01);
            while (true) {
                try {
                    try {
                        try {
                            int iA08 = c2yt.A08();
                            if (iA08 != 0) {
                                if (iA08 == 13) {
                                    this.bitField0_ |= 1;
                                    this.x_ = C2YU.A00(c2yt);
                                } else if (iA08 == 21) {
                                    this.bitField0_ |= 2;
                                    this.y_ = C2YU.A00(c2yt);
                                } else if (iA08 == 29) {
                                    this.bitField0_ |= 4;
                                    this.z_ = C2YU.A00(c2yt);
                                } else if (iA08 == 37) {
                                    this.bitField0_ |= 8;
                                    this.w_ = C2YU.A00(c2yt);
                                } else if (!c2yt.A0C(c2yvA02, iA08)) {
                                    break;
                                }
                            }
                        } finally {
                            try {
                                c2yvA02.A05();
                            } catch (IOException unused) {
                            }
                        }
                    } finally {
                        this.unknownFields = c11442TtA01.A01();
                    }
                } catch (C11972Yx e2) {
                    e = e2;
                    e.unfinishedMessage = this;
                    throw e;
                } catch (IOException e3) {
                    e = new C11972Yx(e3.getMessage());
                    e.unfinishedMessage = this;
                    throw e;
                }
            }
        }

        @Override // kotlin.C2YX
        public final void A9G(C2YV c2yv) throws IOException {
            A3Y();
            if ((this.bitField0_ & 1) == 1) {
                c2yv.A07(1, this.x_);
            }
            if ((this.bitField0_ & 2) == 2) {
                c2yv.A07(2, this.y_);
            }
            if ((this.bitField0_ & 4) == 4) {
                c2yv.A07(3, this.z_);
            }
            if ((this.bitField0_ & 8) == 8) {
                c2yv.A07(4, this.w_);
            }
            c2yv.A08(this.unknownFields);
        }

        public Quaternionf(AbstractC12042a2 abstractC12042a2) {
            super(abstractC12042a2);
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = abstractC12042a2.unknownFields;
        }

        public Quaternionf() {
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = C2Y7.A00;
        }
    }

    public interface QuaternionfOrBuilder extends C2aG {
    }

    public static final class Sizei extends C2a1 implements SizeiOrBuilder {
        public static final int H_FIELD_NUMBER = 2;
        public static C2YG<Sizei> PARSER = new C2YS<Sizei>() { // from class: com.oculus.live.CastDataChannelProtocol.Sizei.1
            @Override // kotlin.C2YG
            public final /* bridge */ /* synthetic */ Object A66(C2YT c2yt, C2YR c2yr) throws C11972Yx {
                return new Sizei(c2yt);
            }
        };
        public static final int W_FIELD_NUMBER = 1;
        public static final Sizei defaultInstance;
        public static final long serialVersionUID = 0;
        public int bitField0_;
        public int h_;
        public byte memoizedIsInitialized;
        public int memoizedSerializedSize;
        public final C2Y7 unknownFields;
        public int w_;

        public static final class Builder extends AbstractC12042a2<Sizei, Builder> implements SizeiOrBuilder {
            public int bitField0_;
            public int h_;
            public int w_;

            public final Sizei A00() {
                Sizei sizei = new Sizei(this);
                int i = this.bitField0_;
                boolean zA02 = C2YF.A02(i);
                sizei.w_ = this.w_;
                int iA00 = C2YF.A00(i, zA02 ? 1 : 0);
                sizei.h_ = this.h_;
                sizei.bitField0_ = iA00;
                return sizei;
            }

            public final void A01(Sizei sizei) {
                if (sizei != Sizei.defaultInstance) {
                    int i = sizei.bitField0_;
                    if ((i & 1) == 1) {
                        int i2 = sizei.w_;
                        this.bitField0_ |= 1;
                        this.w_ = i2;
                    }
                    if ((i & 2) == 2) {
                        int i3 = sizei.h_;
                        this.bitField0_ |= 2;
                        this.h_ = i3;
                    }
                    C2YF.A01(this.unknownFields, sizei.unknownFields, this);
                }
            }

            @Override // kotlin.C2aG
            public final boolean A4N() {
                int i = this.bitField0_;
                return C08520qb.A1a(i) && (i & 2) == 2;
            }

            @Override // kotlin.C2YF
            public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
                Builder builder = new Builder();
                builder.A01(A00());
                return builder;
            }
        }

        static {
            Sizei sizei = new Sizei();
            defaultInstance = sizei;
            sizei.w_ = 0;
            sizei.h_ = 0;
        }

        public static Builder newBuilder() {
            return new Builder();
        }

        @Override // kotlin.C2YX
        public final int A3Y() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int iA00 = 0;
            int i2 = this.bitField0_;
            if ((i2 & 1) == 1) {
                int i3 = this.w_;
                iA00 = 0 + (i3 >= 0 ? C2YV.A00(i3) : 10) + 1;
            }
            if ((i2 & 2) == 2) {
                int i4 = this.h_;
                iA00 += (i4 >= 0 ? C2YV.A00(i4) : 10) + 1;
            }
            int iA02 = iA00 + this.unknownFields.A02();
            this.memoizedSerializedSize = iA02;
            return iA02;
        }

        @Override // kotlin.C2aG
        public final boolean A4N() {
            byte b = this.memoizedIsInitialized;
            if (b != 1) {
                if (b != 0) {
                    int i = this.bitField0_;
                    if ((i & 1) == 1 && (i & 2) == 2) {
                        this.memoizedIsInitialized = (byte) 1;
                    } else {
                        this.memoizedIsInitialized = (byte) 0;
                    }
                }
                return false;
            }
            return true;
        }

        @Override // kotlin.C2a1
        public Object writeReplace() throws ObjectStreamException {
            return new C2YE(this);
        }

        public Sizei(C2YT c2yt) throws C11972Yx {
            C11972Yx e;
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.w_ = 0;
            this.h_ = 0;
            C11442Tt c11442TtA01 = C2YU.A01();
            C2YV c2yvA02 = C2YU.A02(c11442TtA01);
            while (true) {
                try {
                    try {
                        try {
                            int iA08 = c2yt.A08();
                            if (iA08 != 0) {
                                if (iA08 == 8) {
                                    this.bitField0_ |= 1;
                                    this.w_ = c2yt.A07();
                                } else if (iA08 == 16) {
                                    this.bitField0_ |= 2;
                                    this.h_ = c2yt.A07();
                                } else if (!c2yt.A0C(c2yvA02, iA08)) {
                                    break;
                                }
                            }
                        } finally {
                            this.unknownFields = c11442TtA01.A01();
                        }
                    } catch (C11972Yx e2) {
                        e = e2;
                        e.unfinishedMessage = this;
                        throw e;
                    } catch (IOException e3) {
                        e = new C11972Yx(e3.getMessage());
                        e.unfinishedMessage = this;
                        throw e;
                    }
                } finally {
                    try {
                        c2yvA02.A05();
                    } catch (IOException unused) {
                    }
                }
            }
        }

        @Override // kotlin.C2YX
        public final void A9G(C2YV c2yv) throws IOException {
            A3Y();
            if ((this.bitField0_ & 1) == 1) {
                int i = this.w_;
                C2YV.A04(c2yv, 8);
                C2YV.A03(c2yv, i);
            }
            if ((this.bitField0_ & 2) == 2) {
                int i2 = this.h_;
                C2YV.A04(c2yv, 16);
                C2YV.A03(c2yv, i2);
            }
            c2yv.A08(this.unknownFields);
        }

        public Sizei(AbstractC12042a2 abstractC12042a2) {
            super(abstractC12042a2);
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = abstractC12042a2.unknownFields;
        }

        public Sizei() {
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = C2Y7.A00;
        }
    }

    public interface SizeiOrBuilder extends C2aG {
    }

    public static final class Transformf extends C2a1 implements TransformfOrBuilder {
        public static C2YG<Transformf> PARSER = new C2YS<Transformf>() { // from class: com.oculus.live.CastDataChannelProtocol.Transformf.1
            @Override // kotlin.C2YG
            public final /* bridge */ /* synthetic */ Object A66(C2YT c2yt, C2YR c2yr) throws C11972Yx {
                return new Transformf(c2yt, c2yr);
            }
        };
        public static final int ROTATION_FIELD_NUMBER = 2;
        public static final int TRANSLATION_FIELD_NUMBER = 1;
        public static final Transformf defaultInstance;
        public static final long serialVersionUID = 0;
        public int bitField0_;
        public byte memoizedIsInitialized;
        public int memoizedSerializedSize;
        public Quaternionf rotation_;
        public Vector3f translation_;
        public final C2Y7 unknownFields;

        public static final class Builder extends AbstractC12042a2<Transformf, Builder> implements TransformfOrBuilder {
            public int bitField0_;
            public Vector3f translation_ = Vector3f.defaultInstance;
            public Quaternionf rotation_ = Quaternionf.defaultInstance;

            public final Transformf A00() {
                Transformf transformf = new Transformf(this);
                int i = this.bitField0_;
                boolean zA02 = C2YF.A02(i);
                transformf.translation_ = this.translation_;
                int iA00 = C2YF.A00(i, zA02 ? 1 : 0);
                transformf.rotation_ = this.rotation_;
                transformf.bitField0_ = iA00;
                return transformf;
            }

            public final void A01(Transformf transformf) {
                Quaternionf quaternionf;
                Vector3f vector3f;
                if (transformf != Transformf.defaultInstance) {
                    if ((transformf.bitField0_ & 1) == 1) {
                        Vector3f vector3fA00 = transformf.translation_;
                        if ((this.bitField0_ & 1) == 1 && (vector3f = this.translation_) != Vector3f.defaultInstance) {
                            Vector3f.Builder builder = new Vector3f.Builder();
                            builder.A01(vector3f);
                            builder.A01(vector3fA00);
                            vector3fA00 = builder.A00();
                        }
                        this.translation_ = vector3fA00;
                        this.bitField0_ |= 1;
                    }
                    if ((transformf.bitField0_ & 2) == 2) {
                        Quaternionf quaternionfA00 = transformf.rotation_;
                        if ((this.bitField0_ & 2) == 2 && (quaternionf = this.rotation_) != Quaternionf.defaultInstance) {
                            Quaternionf.Builder builder2 = new Quaternionf.Builder();
                            builder2.A01(quaternionf);
                            builder2.A01(quaternionfA00);
                            quaternionfA00 = builder2.A00();
                        }
                        this.rotation_ = quaternionfA00;
                        this.bitField0_ |= 2;
                    }
                    C2YF.A01(this.unknownFields, transformf.unknownFields, this);
                }
            }

            @Override // kotlin.C2aG
            public final boolean A4N() {
                int i = this.bitField0_;
                return C08520qb.A1a(i) && (i & 2) == 2 && this.translation_.A4N() && this.rotation_.A4N();
            }

            @Override // kotlin.C2YF
            public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
                Builder builder = new Builder();
                builder.A01(A00());
                return builder;
            }
        }

        static {
            Transformf transformf = new Transformf();
            defaultInstance = transformf;
            transformf.translation_ = Vector3f.defaultInstance;
            transformf.rotation_ = Quaternionf.defaultInstance;
        }

        public static Builder newBuilder() {
            return new Builder();
        }

        @Override // kotlin.C2YX
        public final int A3Y() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int iA01 = (this.bitField0_ & 1) == 1 ? 0 + C2YV.A01(this.translation_, 1) : 0;
            if ((this.bitField0_ & 2) == 2) {
                iA01 += C2YV.A01(this.rotation_, 2);
            }
            int iA02 = iA01 + this.unknownFields.A02();
            this.memoizedSerializedSize = iA02;
            return iA02;
        }

        @Override // kotlin.C2aG
        public final boolean A4N() {
            byte b = this.memoizedIsInitialized;
            if (b != 1) {
                if (b != 0) {
                    int i = this.bitField0_;
                    if ((i & 1) == 1 && (i & 2) == 2 && this.translation_.A4N() && this.rotation_.A4N()) {
                        this.memoizedIsInitialized = (byte) 1;
                    } else {
                        this.memoizedIsInitialized = (byte) 0;
                    }
                }
                return false;
            }
            return true;
        }

        @Override // kotlin.C2a1
        public Object writeReplace() throws ObjectStreamException {
            return new C2YE(this);
        }

        public Transformf(C2YT c2yt, C2YR c2yr) throws C11972Yx {
            C11972Yx e;
            int i;
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.translation_ = Vector3f.defaultInstance;
            this.rotation_ = Quaternionf.defaultInstance;
            C11442Tt c11442TtA01 = C2YU.A01();
            C2YV c2yvA02 = C2YU.A02(c11442TtA01);
            while (true) {
                try {
                    try {
                        try {
                            int iA08 = c2yt.A08();
                            if (iA08 != 0) {
                                Vector3f.Builder builder = null;
                                Quaternionf.Builder builder2 = null;
                                if (iA08 == 10) {
                                    if ((this.bitField0_ & 1) == 1) {
                                        Vector3f vector3f = this.translation_;
                                        builder = new Vector3f.Builder();
                                        builder.A01(vector3f);
                                    }
                                    Vector3f vector3f2 = (Vector3f) c2yt.A0A(c2yr, Vector3f.PARSER);
                                    this.translation_ = vector3f2;
                                    if (builder != null) {
                                        builder.A01(vector3f2);
                                        this.translation_ = builder.A00();
                                    }
                                    i = this.bitField0_ | 1;
                                } else if (iA08 == 18) {
                                    if ((this.bitField0_ & 2) == 2) {
                                        Quaternionf quaternionf = this.rotation_;
                                        builder2 = new Quaternionf.Builder();
                                        builder2.A01(quaternionf);
                                    }
                                    Quaternionf quaternionf2 = (Quaternionf) c2yt.A0A(c2yr, Quaternionf.PARSER);
                                    this.rotation_ = quaternionf2;
                                    if (builder2 != null) {
                                        builder2.A01(quaternionf2);
                                        this.rotation_ = builder2.A00();
                                    }
                                    i = this.bitField0_ | 2;
                                } else if (!c2yt.A0C(c2yvA02, iA08)) {
                                    break;
                                }
                                this.bitField0_ = i;
                            }
                        } catch (Throwable th) {
                            try {
                                c2yvA02.A05();
                            } catch (IOException unused) {
                            }
                            throw th;
                        }
                    } finally {
                        this.unknownFields = c11442TtA01.A01();
                    }
                } catch (C11972Yx e2) {
                    e = e2;
                    e.unfinishedMessage = this;
                    throw e;
                } catch (IOException e3) {
                    e = new C11972Yx(e3.getMessage());
                    e.unfinishedMessage = this;
                    throw e;
                }
            }
            try {
                c2yvA02.A05();
            } catch (IOException unused2) {
            }
        }

        @Override // kotlin.C2YX
        public final void A9G(C2YV c2yv) throws IOException {
            A3Y();
            if ((this.bitField0_ & 1) == 1) {
                c2yv.A09(this.translation_, 1);
            }
            if ((this.bitField0_ & 2) == 2) {
                c2yv.A09(this.rotation_, 2);
            }
            c2yv.A08(this.unknownFields);
        }

        public Transformf(AbstractC12042a2 abstractC12042a2) {
            super(abstractC12042a2);
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = abstractC12042a2.unknownFields;
        }

        public Transformf() {
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = C2Y7.A00;
        }
    }

    public interface TransformfOrBuilder extends C2aG {
    }

    public static final class VRCamCameraExtrinsicsCommand extends C2a1 implements VRCamCameraExtrinsicsCommandOrBuilder {
        public static C2YG<VRCamCameraExtrinsicsCommand> PARSER = new C2YS<VRCamCameraExtrinsicsCommand>() { // from class: com.oculus.live.CastDataChannelProtocol.VRCamCameraExtrinsicsCommand.1
            @Override // kotlin.C2YG
            public final /* bridge */ /* synthetic */ Object A66(C2YT c2yt, C2YR c2yr) throws C11972Yx {
                return new VRCamCameraExtrinsicsCommand(c2yt, c2yr);
            }
        };
        public static final int POSE_FIELD_NUMBER = 1;
        public static final VRCamCameraExtrinsicsCommand defaultInstance;
        public static final long serialVersionUID = 0;
        public int bitField0_;
        public byte memoizedIsInitialized;
        public int memoizedSerializedSize;
        public Posef pose_;
        public final C2Y7 unknownFields;

        public static final class Builder extends AbstractC12042a2<VRCamCameraExtrinsicsCommand, Builder> implements VRCamCameraExtrinsicsCommandOrBuilder {
            public int bitField0_;
            public Posef pose_ = Posef.defaultInstance;

            public static final void A03(Builder builder, VRCamCameraExtrinsicsCommand vRCamCameraExtrinsicsCommand) {
                Posef posef;
                if (vRCamCameraExtrinsicsCommand != VRCamCameraExtrinsicsCommand.defaultInstance) {
                    if ((vRCamCameraExtrinsicsCommand.bitField0_ & 1) == 1) {
                        Posef posefA00 = vRCamCameraExtrinsicsCommand.pose_;
                        if ((builder.bitField0_ & 1) == 1 && (posef = builder.pose_) != Posef.defaultInstance) {
                            Posef.Builder builder2 = new Posef.Builder();
                            builder2.A01(posef);
                            builder2.A01(posefA00);
                            posefA00 = builder2.A00();
                        }
                        builder.pose_ = posefA00;
                        builder.bitField0_ |= 1;
                    }
                    C2YF.A01(builder.unknownFields, vRCamCameraExtrinsicsCommand.unknownFields, builder);
                }
            }

            @Override // kotlin.C2aG
            public final boolean A4N() {
                return C08520qb.A1a(this.bitField0_) && this.pose_.A4N();
            }

            @Override // kotlin.C2YF
            public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
                Builder builder = new Builder();
                VRCamCameraExtrinsicsCommand vRCamCameraExtrinsicsCommand = new VRCamCameraExtrinsicsCommand(this);
                boolean zA1a = C08520qb.A1a(this.bitField0_);
                vRCamCameraExtrinsicsCommand.pose_ = this.pose_;
                vRCamCameraExtrinsicsCommand.bitField0_ = zA1a ? 1 : 0;
                A03(builder, vRCamCameraExtrinsicsCommand);
                return builder;
            }
        }

        static {
            VRCamCameraExtrinsicsCommand vRCamCameraExtrinsicsCommand = new VRCamCameraExtrinsicsCommand();
            defaultInstance = vRCamCameraExtrinsicsCommand;
            vRCamCameraExtrinsicsCommand.pose_ = Posef.defaultInstance;
        }

        public static Builder newBuilder() {
            return new Builder();
        }

        @Override // kotlin.C2YX
        public final int A3Y() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int iA01 = ((this.bitField0_ & 1) == 1 ? 0 + C2YV.A01(this.pose_, 1) : 0) + this.unknownFields.A02();
            this.memoizedSerializedSize = iA01;
            return iA01;
        }

        @Override // kotlin.C2aG
        public final boolean A4N() {
            byte b = this.memoizedIsInitialized;
            if (b != 1) {
                if (b != 0) {
                    if ((this.bitField0_ & 1) == 1 && this.pose_.A4N()) {
                        this.memoizedIsInitialized = (byte) 1;
                    } else {
                        this.memoizedIsInitialized = (byte) 0;
                    }
                }
                return false;
            }
            return true;
        }

        @Override // kotlin.C2a1
        public Object writeReplace() throws ObjectStreamException {
            return new C2YE(this);
        }

        public VRCamCameraExtrinsicsCommand(C2YT c2yt, C2YR c2yr) throws C11972Yx {
            C11972Yx e;
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.pose_ = Posef.defaultInstance;
            C11442Tt c11442TtA01 = C2YU.A01();
            C2YV c2yvA02 = C2YU.A02(c11442TtA01);
            while (true) {
                try {
                    try {
                        try {
                            int iA08 = c2yt.A08();
                            if (iA08 != 0) {
                                if (iA08 == 10) {
                                    Posef.Builder builder = null;
                                    if ((this.bitField0_ & 1) == 1) {
                                        Posef posef = this.pose_;
                                        builder = new Posef.Builder();
                                        builder.A01(posef);
                                    }
                                    Posef posef2 = (Posef) c2yt.A0A(c2yr, Posef.PARSER);
                                    this.pose_ = posef2;
                                    if (builder != null) {
                                        builder.A01(posef2);
                                        this.pose_ = builder.A00();
                                    }
                                    this.bitField0_ |= 1;
                                } else if (!c2yt.A0C(c2yvA02, iA08)) {
                                    break;
                                }
                            }
                        } finally {
                            this.unknownFields = c11442TtA01.A01();
                        }
                    } catch (C11972Yx e2) {
                        e = e2;
                        e.unfinishedMessage = this;
                        throw e;
                    } catch (IOException e3) {
                        e = new C11972Yx(e3.getMessage());
                        e.unfinishedMessage = this;
                        throw e;
                    }
                } catch (Throwable th) {
                    try {
                        c2yvA02.A05();
                    } catch (IOException unused) {
                    }
                    throw th;
                }
            }
            try {
                c2yvA02.A05();
            } catch (IOException unused2) {
            }
        }

        @Override // kotlin.C2YX
        public final void A9G(C2YV c2yv) throws IOException {
            A3Y();
            if ((this.bitField0_ & 1) == 1) {
                c2yv.A09(this.pose_, 1);
            }
            c2yv.A08(this.unknownFields);
        }

        public VRCamCameraExtrinsicsCommand(AbstractC12042a2 abstractC12042a2) {
            super(abstractC12042a2);
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = abstractC12042a2.unknownFields;
        }

        public VRCamCameraExtrinsicsCommand() {
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = C2Y7.A00;
        }
    }

    public interface VRCamCameraExtrinsicsCommandOrBuilder extends C2aG {
    }

    public static final class VRCamCameraIntrinsicsCommand extends C2a1 implements VRCamCameraIntrinsicsCommandOrBuilder {
        public static final int FOV_FIELD_NUMBER = 1;
        public static C2YG<VRCamCameraIntrinsicsCommand> PARSER = new C2YS<VRCamCameraIntrinsicsCommand>() { // from class: com.oculus.live.CastDataChannelProtocol.VRCamCameraIntrinsicsCommand.1
            @Override // kotlin.C2YG
            public final /* bridge */ /* synthetic */ Object A66(C2YT c2yt, C2YR c2yr) throws C11972Yx {
                return new VRCamCameraIntrinsicsCommand(c2yt, c2yr);
            }
        };
        public static final int RESOLUTION_FIELD_NUMBER = 2;
        public static final VRCamCameraIntrinsicsCommand defaultInstance;
        public static final long serialVersionUID = 0;
        public int bitField0_;
        public FOVf fov_;
        public byte memoizedIsInitialized;
        public int memoizedSerializedSize;
        public Sizei resolution_;
        public final C2Y7 unknownFields;

        public static final class Builder extends AbstractC12042a2<VRCamCameraIntrinsicsCommand, Builder> implements VRCamCameraIntrinsicsCommandOrBuilder {
            public int bitField0_;
            public FOVf fov_ = FOVf.defaultInstance;
            public Sizei resolution_ = Sizei.defaultInstance;

            public static final void A03(Builder builder, VRCamCameraIntrinsicsCommand vRCamCameraIntrinsicsCommand) {
                Sizei sizei;
                FOVf fOVf;
                if (vRCamCameraIntrinsicsCommand != VRCamCameraIntrinsicsCommand.defaultInstance) {
                    if ((vRCamCameraIntrinsicsCommand.bitField0_ & 1) == 1) {
                        FOVf fOVfA00 = vRCamCameraIntrinsicsCommand.fov_;
                        if ((builder.bitField0_ & 1) == 1 && (fOVf = builder.fov_) != FOVf.defaultInstance) {
                            FOVf.Builder builder2 = new FOVf.Builder();
                            builder2.A01(fOVf);
                            builder2.A01(fOVfA00);
                            fOVfA00 = builder2.A00();
                        }
                        builder.fov_ = fOVfA00;
                        builder.bitField0_ |= 1;
                    }
                    if ((vRCamCameraIntrinsicsCommand.bitField0_ & 2) == 2) {
                        Sizei sizeiA00 = vRCamCameraIntrinsicsCommand.resolution_;
                        if ((builder.bitField0_ & 2) == 2 && (sizei = builder.resolution_) != Sizei.defaultInstance) {
                            Sizei.Builder builder3 = new Sizei.Builder();
                            builder3.A01(sizei);
                            builder3.A01(sizeiA00);
                            sizeiA00 = builder3.A00();
                        }
                        builder.resolution_ = sizeiA00;
                        builder.bitField0_ |= 2;
                    }
                    C2YF.A01(builder.unknownFields, vRCamCameraIntrinsicsCommand.unknownFields, builder);
                }
            }

            @Override // kotlin.C2aG
            public final boolean A4N() {
                int i = this.bitField0_;
                return C08520qb.A1a(i) && (i & 2) == 2 && this.fov_.A4N() && this.resolution_.A4N();
            }

            @Override // kotlin.C2YF
            public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
                Builder builder = new Builder();
                VRCamCameraIntrinsicsCommand vRCamCameraIntrinsicsCommand = new VRCamCameraIntrinsicsCommand(this);
                int i = this.bitField0_;
                boolean zA02 = C2YF.A02(i);
                vRCamCameraIntrinsicsCommand.fov_ = this.fov_;
                int iA00 = C2YF.A00(i, zA02 ? 1 : 0);
                vRCamCameraIntrinsicsCommand.resolution_ = this.resolution_;
                vRCamCameraIntrinsicsCommand.bitField0_ = iA00;
                A03(builder, vRCamCameraIntrinsicsCommand);
                return builder;
            }
        }

        static {
            VRCamCameraIntrinsicsCommand vRCamCameraIntrinsicsCommand = new VRCamCameraIntrinsicsCommand();
            defaultInstance = vRCamCameraIntrinsicsCommand;
            vRCamCameraIntrinsicsCommand.fov_ = FOVf.defaultInstance;
            vRCamCameraIntrinsicsCommand.resolution_ = Sizei.defaultInstance;
        }

        public static Builder newBuilder() {
            return new Builder();
        }

        @Override // kotlin.C2YX
        public final int A3Y() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int iA01 = (this.bitField0_ & 1) == 1 ? 0 + C2YV.A01(this.fov_, 1) : 0;
            if ((this.bitField0_ & 2) == 2) {
                iA01 += C2YV.A01(this.resolution_, 2);
            }
            int iA02 = iA01 + this.unknownFields.A02();
            this.memoizedSerializedSize = iA02;
            return iA02;
        }

        @Override // kotlin.C2aG
        public final boolean A4N() {
            byte b = this.memoizedIsInitialized;
            if (b != 1) {
                if (b != 0) {
                    int i = this.bitField0_;
                    if ((i & 1) == 1 && (i & 2) == 2 && this.fov_.A4N() && this.resolution_.A4N()) {
                        this.memoizedIsInitialized = (byte) 1;
                    } else {
                        this.memoizedIsInitialized = (byte) 0;
                    }
                }
                return false;
            }
            return true;
        }

        @Override // kotlin.C2a1
        public Object writeReplace() throws ObjectStreamException {
            return new C2YE(this);
        }

        public VRCamCameraIntrinsicsCommand(C2YT c2yt, C2YR c2yr) throws C11972Yx {
            C11972Yx e;
            int i;
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.fov_ = FOVf.defaultInstance;
            this.resolution_ = Sizei.defaultInstance;
            C11442Tt c11442TtA01 = C2YU.A01();
            C2YV c2yvA02 = C2YU.A02(c11442TtA01);
            while (true) {
                try {
                    try {
                        try {
                            int iA08 = c2yt.A08();
                            if (iA08 != 0) {
                                FOVf.Builder builder = null;
                                Sizei.Builder builder2 = null;
                                if (iA08 == 10) {
                                    if ((this.bitField0_ & 1) == 1) {
                                        FOVf fOVf = this.fov_;
                                        builder = new FOVf.Builder();
                                        builder.A01(fOVf);
                                    }
                                    FOVf fOVf2 = (FOVf) c2yt.A0A(c2yr, FOVf.PARSER);
                                    this.fov_ = fOVf2;
                                    if (builder != null) {
                                        builder.A01(fOVf2);
                                        this.fov_ = builder.A00();
                                    }
                                    i = this.bitField0_ | 1;
                                } else if (iA08 == 18) {
                                    if ((this.bitField0_ & 2) == 2) {
                                        Sizei sizei = this.resolution_;
                                        builder2 = new Sizei.Builder();
                                        builder2.A01(sizei);
                                    }
                                    Sizei sizei2 = (Sizei) c2yt.A0A(c2yr, Sizei.PARSER);
                                    this.resolution_ = sizei2;
                                    if (builder2 != null) {
                                        builder2.A01(sizei2);
                                        this.resolution_ = builder2.A00();
                                    }
                                    i = this.bitField0_ | 2;
                                } else if (!c2yt.A0C(c2yvA02, iA08)) {
                                    break;
                                }
                                this.bitField0_ = i;
                            }
                        } catch (Throwable th) {
                            try {
                                c2yvA02.A05();
                            } catch (IOException unused) {
                            }
                            throw th;
                        }
                    } finally {
                        this.unknownFields = c11442TtA01.A01();
                    }
                } catch (C11972Yx e2) {
                    e = e2;
                    e.unfinishedMessage = this;
                    throw e;
                } catch (IOException e3) {
                    e = new C11972Yx(e3.getMessage());
                    e.unfinishedMessage = this;
                    throw e;
                }
            }
            try {
                c2yvA02.A05();
            } catch (IOException unused2) {
            }
        }

        @Override // kotlin.C2YX
        public final void A9G(C2YV c2yv) throws IOException {
            A3Y();
            if ((this.bitField0_ & 1) == 1) {
                c2yv.A09(this.fov_, 1);
            }
            if ((this.bitField0_ & 2) == 2) {
                c2yv.A09(this.resolution_, 2);
            }
            c2yv.A08(this.unknownFields);
        }

        public VRCamCameraIntrinsicsCommand(AbstractC12042a2 abstractC12042a2) {
            super(abstractC12042a2);
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = abstractC12042a2.unknownFields;
        }

        public VRCamCameraIntrinsicsCommand() {
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = C2Y7.A00;
        }
    }

    public interface VRCamCameraIntrinsicsCommandOrBuilder extends C2aG {
    }

    public static final class VRCamCapabilityRequest extends C2a1 implements VRCamCapabilityRequestOrBuilder {
        public static final int MMRCCAPABLE_FIELD_NUMBER = 1;
        public static C2YG<VRCamCapabilityRequest> PARSER = new C2YS<VRCamCapabilityRequest>() { // from class: com.oculus.live.CastDataChannelProtocol.VRCamCapabilityRequest.1
            @Override // kotlin.C2YG
            public final /* bridge */ /* synthetic */ Object A66(C2YT c2yt, C2YR c2yr) throws C11972Yx {
                return new VRCamCapabilityRequest(c2yt);
            }
        };
        public static final VRCamCapabilityRequest defaultInstance;
        public static final long serialVersionUID = 0;
        public int bitField0_;
        public byte memoizedIsInitialized;
        public int memoizedSerializedSize;
        public boolean mmrcCapable_;
        public final C2Y7 unknownFields;

        public static final class Builder extends AbstractC12042a2<VRCamCapabilityRequest, Builder> implements VRCamCapabilityRequestOrBuilder {
            public int bitField0_;
            public boolean mmrcCapable_;

            @Override // kotlin.C2aG
            public final boolean A4N() {
                return true;
            }

            public static final void A03(Builder builder, VRCamCapabilityRequest vRCamCapabilityRequest) {
                if (vRCamCapabilityRequest != VRCamCapabilityRequest.defaultInstance) {
                    if ((vRCamCapabilityRequest.bitField0_ & 1) == 1) {
                        boolean z = vRCamCapabilityRequest.mmrcCapable_;
                        builder.bitField0_ |= 1;
                        builder.mmrcCapable_ = z;
                    }
                    C2YF.A01(builder.unknownFields, vRCamCapabilityRequest.unknownFields, builder);
                }
            }

            @Override // kotlin.C2YF
            public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
                Builder builder = new Builder();
                VRCamCapabilityRequest vRCamCapabilityRequest = new VRCamCapabilityRequest(this);
                boolean zA1a = C08520qb.A1a(this.bitField0_);
                vRCamCapabilityRequest.mmrcCapable_ = this.mmrcCapable_;
                vRCamCapabilityRequest.bitField0_ = zA1a ? 1 : 0;
                A03(builder, vRCamCapabilityRequest);
                return builder;
            }
        }

        static {
            VRCamCapabilityRequest vRCamCapabilityRequest = new VRCamCapabilityRequest();
            defaultInstance = vRCamCapabilityRequest;
            vRCamCapabilityRequest.mmrcCapable_ = false;
        }

        public static Builder newBuilder() {
            return new Builder();
        }

        @Override // kotlin.C2YX
        public final int A3Y() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int iA02 = ((this.bitField0_ & 1) == 1 ? 2 : 0) + this.unknownFields.A02();
            this.memoizedSerializedSize = iA02;
            return iA02;
        }

        @Override // kotlin.C2aG
        public final boolean A4N() {
            byte b = this.memoizedIsInitialized;
            if (b == 1) {
                return true;
            }
            if (b == 0) {
                return false;
            }
            this.memoizedIsInitialized = (byte) 1;
            return true;
        }

        @Override // kotlin.C2a1
        public Object writeReplace() throws ObjectStreamException {
            return new C2YE(this);
        }

        public VRCamCapabilityRequest(C2YT c2yt) throws C11972Yx {
            C11972Yx e;
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.mmrcCapable_ = false;
            C11442Tt c11442TtA01 = C2YU.A01();
            C2YV c2yvA02 = C2YU.A02(c11442TtA01);
            while (true) {
                try {
                    try {
                        try {
                            int iA08 = c2yt.A08();
                            if (iA08 != 0) {
                                if (iA08 == 8) {
                                    this.bitField0_ |= 1;
                                    this.mmrcCapable_ = AnonymousClass000.A1M((C2YT.A02(c2yt) > 0L ? 1 : (C2YT.A02(c2yt) == 0L ? 0 : -1)));
                                } else if (!c2yt.A0C(c2yvA02, iA08)) {
                                    break;
                                }
                            }
                        } finally {
                            try {
                                c2yvA02.A05();
                            } catch (IOException unused) {
                            }
                        }
                    } finally {
                        this.unknownFields = c11442TtA01.A01();
                    }
                } catch (C11972Yx e2) {
                    e = e2;
                    e.unfinishedMessage = this;
                    throw e;
                } catch (IOException e3) {
                    e = new C11972Yx(e3.getMessage());
                    e.unfinishedMessage = this;
                    throw e;
                }
            }
        }

        @Override // kotlin.C2YX
        public final void A9G(C2YV c2yv) throws IOException {
            A3Y();
            if ((this.bitField0_ & 1) == 1) {
                boolean z = this.mmrcCapable_;
                C2YV.A04(c2yv, 8);
                C2YV.A04(c2yv, z ? 1 : 0);
            }
            c2yv.A08(this.unknownFields);
        }

        public VRCamCapabilityRequest(AbstractC12042a2 abstractC12042a2) {
            super(abstractC12042a2);
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = abstractC12042a2.unknownFields;
        }

        public VRCamCapabilityRequest() {
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = C2Y7.A00;
        }
    }

    public interface VRCamCapabilityRequestOrBuilder extends C2aG {
    }

    public static final class VRCamCapabilityResponse extends C2a1 implements VRCamCapabilityResponseOrBuilder {
        public static final int MMRCENABLED_FIELD_NUMBER = 2;
        public static C2YG<VRCamCapabilityResponse> PARSER = new C2YS<VRCamCapabilityResponse>() { // from class: com.oculus.live.CastDataChannelProtocol.VRCamCapabilityResponse.1
            @Override // kotlin.C2YG
            public final /* bridge */ /* synthetic */ Object A66(C2YT c2yt, C2YR c2yr) throws C11972Yx {
                return new VRCamCapabilityResponse(c2yt);
            }
        };
        public static final int SUPPORTPERSISTENTMODE_FIELD_NUMBER = 1;
        public static final VRCamCapabilityResponse defaultInstance;
        public static final long serialVersionUID = 0;
        public int bitField0_;
        public byte memoizedIsInitialized;
        public int memoizedSerializedSize;
        public boolean mmrcEnabled_;
        public boolean supportPersistentMode_;
        public final C2Y7 unknownFields;

        public static final class Builder extends AbstractC12042a2<VRCamCapabilityResponse, Builder> implements VRCamCapabilityResponseOrBuilder {
            public int bitField0_;
            public boolean mmrcEnabled_;
            public boolean supportPersistentMode_;

            @Override // kotlin.C2aG
            public final boolean A4N() {
                return true;
            }

            public static final VRCamCapabilityResponse A03(Builder builder) {
                VRCamCapabilityResponse vRCamCapabilityResponse = new VRCamCapabilityResponse(builder);
                int i = builder.bitField0_;
                boolean zA02 = C2YF.A02(i);
                vRCamCapabilityResponse.supportPersistentMode_ = builder.supportPersistentMode_;
                int iA00 = C2YF.A00(i, zA02 ? 1 : 0);
                vRCamCapabilityResponse.mmrcEnabled_ = builder.mmrcEnabled_;
                vRCamCapabilityResponse.bitField0_ = iA00;
                return vRCamCapabilityResponse;
            }

            public static final void A04(Builder builder, VRCamCapabilityResponse vRCamCapabilityResponse) {
                if (vRCamCapabilityResponse != VRCamCapabilityResponse.defaultInstance) {
                    int i = vRCamCapabilityResponse.bitField0_;
                    if ((i & 1) == 1) {
                        boolean z = vRCamCapabilityResponse.supportPersistentMode_;
                        builder.bitField0_ |= 1;
                        builder.supportPersistentMode_ = z;
                    }
                    if ((i & 2) == 2) {
                        boolean z2 = vRCamCapabilityResponse.mmrcEnabled_;
                        builder.bitField0_ |= 2;
                        builder.mmrcEnabled_ = z2;
                    }
                    C2YF.A01(builder.unknownFields, vRCamCapabilityResponse.unknownFields, builder);
                }
            }

            @Override // kotlin.C2YF
            public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
                Builder builder = new Builder();
                A04(builder, A03(this));
                return builder;
            }
        }

        static {
            VRCamCapabilityResponse vRCamCapabilityResponse = new VRCamCapabilityResponse();
            defaultInstance = vRCamCapabilityResponse;
            vRCamCapabilityResponse.supportPersistentMode_ = false;
            vRCamCapabilityResponse.mmrcEnabled_ = false;
        }

        public static Builder newBuilder() {
            return new Builder();
        }

        @Override // kotlin.C2YX
        public final int A3Y() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int i2 = this.bitField0_;
            int i3 = (i2 & 1) == 1 ? 2 : 0;
            if ((i2 & 2) == 2) {
                i3 += 2;
            }
            int iA02 = i3 + this.unknownFields.A02();
            this.memoizedSerializedSize = iA02;
            return iA02;
        }

        @Override // kotlin.C2aG
        public final boolean A4N() {
            byte b = this.memoizedIsInitialized;
            if (b == 1) {
                return true;
            }
            if (b == 0) {
                return false;
            }
            this.memoizedIsInitialized = (byte) 1;
            return true;
        }

        @Override // kotlin.C2a1
        public Object writeReplace() throws ObjectStreamException {
            return new C2YE(this);
        }

        public VRCamCapabilityResponse(C2YT c2yt) throws C11972Yx {
            C11972Yx e;
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.supportPersistentMode_ = false;
            this.mmrcEnabled_ = false;
            C11442Tt c11442TtA01 = C2YU.A01();
            C2YV c2yvA02 = C2YU.A02(c11442TtA01);
            while (true) {
                try {
                    try {
                        try {
                            int iA08 = c2yt.A08();
                            if (iA08 != 0) {
                                if (iA08 == 8) {
                                    this.bitField0_ |= 1;
                                    this.supportPersistentMode_ = AnonymousClass000.A1M((C2YT.A02(c2yt) > 0L ? 1 : (C2YT.A02(c2yt) == 0L ? 0 : -1)));
                                } else if (iA08 == 16) {
                                    this.bitField0_ |= 2;
                                    this.mmrcEnabled_ = AnonymousClass000.A1M((C2YT.A02(c2yt) > 0L ? 1 : (C2YT.A02(c2yt) == 0L ? 0 : -1)));
                                } else if (!c2yt.A0C(c2yvA02, iA08)) {
                                    break;
                                }
                            }
                        } finally {
                            this.unknownFields = c11442TtA01.A01();
                        }
                    } catch (C11972Yx e2) {
                        e = e2;
                        e.unfinishedMessage = this;
                        throw e;
                    } catch (IOException e3) {
                        e = new C11972Yx(e3.getMessage());
                        e.unfinishedMessage = this;
                        throw e;
                    }
                } finally {
                    try {
                        c2yvA02.A05();
                    } catch (IOException unused) {
                    }
                }
            }
        }

        @Override // kotlin.C2YX
        public final void A9G(C2YV c2yv) throws IOException {
            A3Y();
            if ((this.bitField0_ & 1) == 1) {
                boolean z = this.supportPersistentMode_;
                C2YV.A04(c2yv, 8);
                C2YV.A04(c2yv, z ? 1 : 0);
            }
            if ((this.bitField0_ & 2) == 2) {
                boolean z2 = this.mmrcEnabled_;
                C2YV.A04(c2yv, 16);
                C2YV.A04(c2yv, z2 ? 1 : 0);
            }
            c2yv.A08(this.unknownFields);
        }

        public VRCamCapabilityResponse(AbstractC12042a2 abstractC12042a2) {
            super(abstractC12042a2);
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = abstractC12042a2.unknownFields;
        }

        public VRCamCapabilityResponse() {
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = C2Y7.A00;
        }
    }

    public interface VRCamCapabilityResponseOrBuilder extends C2aG {
    }

    public static final class VRCamControllerPoseResponse extends C2a1 implements VRCamControllerPoseResponseOrBuilder {
        public static final int LEFT_FIELD_NUMBER = 1;
        public static C2YG<VRCamControllerPoseResponse> PARSER = new C2YS<VRCamControllerPoseResponse>() { // from class: com.oculus.live.CastDataChannelProtocol.VRCamControllerPoseResponse.1
            @Override // kotlin.C2YG
            public final /* bridge */ /* synthetic */ Object A66(C2YT c2yt, C2YR c2yr) throws C11972Yx {
                return new VRCamControllerPoseResponse(c2yt, c2yr);
            }
        };
        public static final int RIGHT_FIELD_NUMBER = 2;
        public static final VRCamControllerPoseResponse defaultInstance;
        public static final long serialVersionUID = 0;
        public int bitField0_;
        public Posef left_;
        public byte memoizedIsInitialized;
        public int memoizedSerializedSize;
        public Posef right_;
        public final C2Y7 unknownFields;

        public static final class Builder extends AbstractC12042a2<VRCamControllerPoseResponse, Builder> implements VRCamControllerPoseResponseOrBuilder {
            public int bitField0_;
            public Posef left_;
            public Posef right_;

            public static final void A03(Builder builder, VRCamControllerPoseResponse vRCamControllerPoseResponse) {
                Posef posef;
                Posef posef2;
                if (vRCamControllerPoseResponse != VRCamControllerPoseResponse.defaultInstance) {
                    if ((vRCamControllerPoseResponse.bitField0_ & 1) == 1) {
                        Posef posefA00 = vRCamControllerPoseResponse.left_;
                        if ((builder.bitField0_ & 1) == 1 && (posef2 = builder.left_) != Posef.defaultInstance) {
                            Posef.Builder builder2 = new Posef.Builder();
                            builder2.A01(posef2);
                            builder2.A01(posefA00);
                            posefA00 = builder2.A00();
                        }
                        builder.left_ = posefA00;
                        builder.bitField0_ |= 1;
                    }
                    if ((vRCamControllerPoseResponse.bitField0_ & 2) == 2) {
                        Posef posefA002 = vRCamControllerPoseResponse.right_;
                        if ((builder.bitField0_ & 2) == 2 && (posef = builder.right_) != Posef.defaultInstance) {
                            Posef.Builder builder3 = new Posef.Builder();
                            builder3.A01(posef);
                            builder3.A01(posefA002);
                            posefA002 = builder3.A00();
                        }
                        builder.right_ = posefA002;
                        builder.bitField0_ |= 2;
                    }
                    C2YF.A01(builder.unknownFields, vRCamControllerPoseResponse.unknownFields, builder);
                }
            }

            @Override // kotlin.C2aG
            public final boolean A4N() {
                int i = this.bitField0_;
                return C08520qb.A1a(i) && (i & 2) == 2 && this.left_.A4N() && this.right_.A4N();
            }

            @Override // kotlin.C2YF
            public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
                Builder builder = new Builder();
                VRCamControllerPoseResponse vRCamControllerPoseResponse = new VRCamControllerPoseResponse(this);
                int i = this.bitField0_;
                boolean zA02 = C2YF.A02(i);
                vRCamControllerPoseResponse.left_ = this.left_;
                int iA00 = C2YF.A00(i, zA02 ? 1 : 0);
                vRCamControllerPoseResponse.right_ = this.right_;
                vRCamControllerPoseResponse.bitField0_ = iA00;
                A03(builder, vRCamControllerPoseResponse);
                return builder;
            }

            public Builder() {
                Posef posef = Posef.defaultInstance;
                this.left_ = posef;
                this.right_ = posef;
            }
        }

        static {
            VRCamControllerPoseResponse vRCamControllerPoseResponse = new VRCamControllerPoseResponse();
            defaultInstance = vRCamControllerPoseResponse;
            Posef posef = Posef.defaultInstance;
            vRCamControllerPoseResponse.left_ = posef;
            vRCamControllerPoseResponse.right_ = posef;
        }

        public static Builder newBuilder() {
            return new Builder();
        }

        @Override // kotlin.C2YX
        public final int A3Y() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int iA01 = (this.bitField0_ & 1) == 1 ? 0 + C2YV.A01(this.left_, 1) : 0;
            if ((this.bitField0_ & 2) == 2) {
                iA01 += C2YV.A01(this.right_, 2);
            }
            int iA02 = iA01 + this.unknownFields.A02();
            this.memoizedSerializedSize = iA02;
            return iA02;
        }

        @Override // kotlin.C2aG
        public final boolean A4N() {
            byte b = this.memoizedIsInitialized;
            if (b != 1) {
                if (b != 0) {
                    int i = this.bitField0_;
                    if ((i & 1) == 1 && (i & 2) == 2 && this.left_.A4N() && this.right_.A4N()) {
                        this.memoizedIsInitialized = (byte) 1;
                    } else {
                        this.memoizedIsInitialized = (byte) 0;
                    }
                }
                return false;
            }
            return true;
        }

        @Override // kotlin.C2a1
        public Object writeReplace() throws ObjectStreamException {
            return new C2YE(this);
        }

        public VRCamControllerPoseResponse(C2YT c2yt, C2YR c2yr) throws C11972Yx {
            C11972Yx e;
            int i;
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            Posef posef = Posef.defaultInstance;
            this.left_ = posef;
            this.right_ = posef;
            C11442Tt c11442TtA01 = C2YU.A01();
            C2YV c2yvA02 = C2YU.A02(c11442TtA01);
            while (true) {
                try {
                    try {
                        try {
                            int iA08 = c2yt.A08();
                            if (iA08 != 0) {
                                Posef.Builder builder = null;
                                if (iA08 == 10) {
                                    if ((this.bitField0_ & 1) == 1) {
                                        Posef posef2 = this.left_;
                                        builder = new Posef.Builder();
                                        builder.A01(posef2);
                                    }
                                    Posef posef3 = (Posef) c2yt.A0A(c2yr, Posef.PARSER);
                                    this.left_ = posef3;
                                    if (builder != null) {
                                        builder.A01(posef3);
                                        this.left_ = builder.A00();
                                    }
                                    i = this.bitField0_ | 1;
                                } else if (iA08 == 18) {
                                    if ((this.bitField0_ & 2) == 2) {
                                        Posef posef4 = this.right_;
                                        builder = new Posef.Builder();
                                        builder.A01(posef4);
                                    }
                                    Posef posef5 = (Posef) c2yt.A0A(c2yr, Posef.PARSER);
                                    this.right_ = posef5;
                                    if (builder != null) {
                                        builder.A01(posef5);
                                        this.right_ = builder.A00();
                                    }
                                    i = this.bitField0_ | 2;
                                } else if (!c2yt.A0C(c2yvA02, iA08)) {
                                    break;
                                }
                                this.bitField0_ = i;
                            }
                        } finally {
                            this.unknownFields = c11442TtA01.A01();
                        }
                    } catch (C11972Yx e2) {
                        e = e2;
                        e.unfinishedMessage = this;
                        throw e;
                    } catch (IOException e3) {
                        e = new C11972Yx(e3.getMessage());
                        e.unfinishedMessage = this;
                        throw e;
                    }
                } catch (Throwable th) {
                    try {
                        c2yvA02.A05();
                    } catch (IOException unused) {
                    }
                    throw th;
                }
            }
            try {
                c2yvA02.A05();
            } catch (IOException unused2) {
            }
        }

        @Override // kotlin.C2YX
        public final void A9G(C2YV c2yv) throws IOException {
            A3Y();
            if ((this.bitField0_ & 1) == 1) {
                c2yv.A09(this.left_, 1);
            }
            if ((this.bitField0_ & 2) == 2) {
                c2yv.A09(this.right_, 2);
            }
            c2yv.A08(this.unknownFields);
        }

        public VRCamControllerPoseResponse(AbstractC12042a2 abstractC12042a2) {
            super(abstractC12042a2);
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = abstractC12042a2.unknownFields;
        }

        public VRCamControllerPoseResponse() {
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = C2Y7.A00;
        }
    }

    public interface VRCamControllerPoseResponseOrBuilder extends C2aG {
    }

    public static final class VRCamReportCurrentModeEvent extends C2a1 implements VRCamReportCurrentModeEventOrBuilder {
        public static final int MODE_FIELD_NUMBER = 1;
        public static C2YG<VRCamReportCurrentModeEvent> PARSER = new C2YS<VRCamReportCurrentModeEvent>() { // from class: com.oculus.live.CastDataChannelProtocol.VRCamReportCurrentModeEvent.1
            @Override // kotlin.C2YG
            public final /* bridge */ /* synthetic */ Object A66(C2YT c2yt, C2YR c2yr) throws C11972Yx {
                return new VRCamReportCurrentModeEvent(c2yt);
            }
        };
        public static final VRCamReportCurrentModeEvent defaultInstance;
        public static final long serialVersionUID = 0;
        public int bitField0_;
        public byte memoizedIsInitialized;
        public int memoizedSerializedSize;
        public VRCameraMode mode_;
        public final C2Y7 unknownFields;

        public static final class Builder extends AbstractC12042a2<VRCamReportCurrentModeEvent, Builder> implements VRCamReportCurrentModeEventOrBuilder {
            public int bitField0_;
            public VRCameraMode mode_ = VRCameraMode.Disabled;

            public static final void A03(Builder builder, VRCamReportCurrentModeEvent vRCamReportCurrentModeEvent) {
                if (vRCamReportCurrentModeEvent != VRCamReportCurrentModeEvent.defaultInstance) {
                    if ((vRCamReportCurrentModeEvent.bitField0_ & 1) == 1) {
                        VRCameraMode vRCameraMode = vRCamReportCurrentModeEvent.mode_;
                        if (vRCameraMode == null) {
                            throw null;
                        }
                        builder.bitField0_ |= 1;
                        builder.mode_ = vRCameraMode;
                    }
                    C2YF.A01(builder.unknownFields, vRCamReportCurrentModeEvent.unknownFields, builder);
                }
            }

            @Override // kotlin.C2aG
            public final boolean A4N() {
                return AnonymousClass000.A1R(this.bitField0_ & 1, 1);
            }

            @Override // kotlin.C2YF
            public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
                Builder builder = new Builder();
                VRCamReportCurrentModeEvent vRCamReportCurrentModeEvent = new VRCamReportCurrentModeEvent(this);
                boolean zA1a = C08520qb.A1a(this.bitField0_);
                vRCamReportCurrentModeEvent.mode_ = this.mode_;
                vRCamReportCurrentModeEvent.bitField0_ = zA1a ? 1 : 0;
                A03(builder, vRCamReportCurrentModeEvent);
                return builder;
            }
        }

        static {
            VRCamReportCurrentModeEvent vRCamReportCurrentModeEvent = new VRCamReportCurrentModeEvent();
            defaultInstance = vRCamReportCurrentModeEvent;
            vRCamReportCurrentModeEvent.mode_ = VRCameraMode.Disabled;
        }

        public static Builder newBuilder() {
            return new Builder();
        }

        @Override // kotlin.C2YX
        public final int A3Y() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int iA00 = 0;
            if ((this.bitField0_ & 1) == 1) {
                int number = this.mode_.getNumber();
                iA00 = 0 + (number >= 0 ? C2YV.A00(number) : 10) + 1;
            }
            int iA02 = iA00 + this.unknownFields.A02();
            this.memoizedSerializedSize = iA02;
            return iA02;
        }

        @Override // kotlin.C2aG
        public final boolean A4N() {
            byte b = this.memoizedIsInitialized;
            if (b != 1) {
                if (b != 0) {
                    if ((this.bitField0_ & 1) == 1) {
                        this.memoizedIsInitialized = (byte) 1;
                    } else {
                        this.memoizedIsInitialized = (byte) 0;
                    }
                }
                return false;
            }
            return true;
        }

        @Override // kotlin.C2a1
        public Object writeReplace() throws ObjectStreamException {
            return new C2YE(this);
        }

        public VRCamReportCurrentModeEvent(C2YT c2yt) throws C11972Yx {
            C11972Yx e;
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.mode_ = VRCameraMode.Disabled;
            C11442Tt c11442TtA01 = C2YU.A01();
            C2YV c2yvA02 = C2YU.A02(c11442TtA01);
            while (true) {
                try {
                    try {
                        try {
                            int iA08 = c2yt.A08();
                            if (iA08 != 0) {
                                if (iA08 == 8) {
                                    int iA07 = c2yt.A07();
                                    VRCameraMode vRCameraModeValueOf = VRCameraMode.valueOf(iA07);
                                    if (vRCameraModeValueOf == null) {
                                        C2YV.A04(c2yvA02, 8);
                                        c2yvA02.A06(iA07);
                                    } else {
                                        this.bitField0_ |= 1;
                                        this.mode_ = vRCameraModeValueOf;
                                    }
                                } else if (!c2yt.A0C(c2yvA02, iA08)) {
                                    break;
                                }
                            }
                        } finally {
                            this.unknownFields = c11442TtA01.A01();
                        }
                    } finally {
                        try {
                            c2yvA02.A05();
                        } catch (IOException unused) {
                        }
                    }
                } catch (C11972Yx e2) {
                    e = e2;
                    e.unfinishedMessage = this;
                    throw e;
                } catch (IOException e3) {
                    e = new C11972Yx(e3.getMessage());
                    e.unfinishedMessage = this;
                    throw e;
                }
            }
        }

        @Override // kotlin.C2YX
        public final void A9G(C2YV c2yv) throws IOException {
            A3Y();
            if ((this.bitField0_ & 1) == 1) {
                int number = this.mode_.getNumber();
                C2YV.A04(c2yv, 8);
                C2YV.A03(c2yv, number);
            }
            c2yv.A08(this.unknownFields);
        }

        public VRCamReportCurrentModeEvent(AbstractC12042a2 abstractC12042a2) {
            super(abstractC12042a2);
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = abstractC12042a2.unknownFields;
        }

        public VRCamReportCurrentModeEvent() {
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = C2Y7.A00;
        }
    }

    public interface VRCamReportCurrentModeEventOrBuilder extends C2aG {
    }

    public static final class VRCamReportSupportedModesEvent extends C2a1 implements VRCamReportSupportedModesEventOrBuilder {
        public static final int MODES_FIELD_NUMBER = 1;
        public static C2YG<VRCamReportSupportedModesEvent> PARSER = new C2YS<VRCamReportSupportedModesEvent>() { // from class: com.oculus.live.CastDataChannelProtocol.VRCamReportSupportedModesEvent.1
            @Override // kotlin.C2YG
            public final /* bridge */ /* synthetic */ Object A66(C2YT c2yt, C2YR c2yr) throws C11972Yx {
                return new VRCamReportSupportedModesEvent(c2yt);
            }
        };
        public static final VRCamReportSupportedModesEvent defaultInstance;
        public static final long serialVersionUID = 0;
        public byte memoizedIsInitialized;
        public int memoizedSerializedSize;
        public int modesMemoizedSerializedSize;
        public List<VRCameraMode> modes_;
        public final C2Y7 unknownFields;

        public static final class Builder extends AbstractC12042a2<VRCamReportSupportedModesEvent, Builder> implements VRCamReportSupportedModesEventOrBuilder {
            public int bitField0_;
            public List<VRCameraMode> modes_ = Collections.emptyList();

            @Override // kotlin.C2aG
            public final boolean A4N() {
                return true;
            }

            public static final void A03(Builder builder, VRCamReportSupportedModesEvent vRCamReportSupportedModesEvent) {
                if (vRCamReportSupportedModesEvent != VRCamReportSupportedModesEvent.defaultInstance) {
                    if (!vRCamReportSupportedModesEvent.modes_.isEmpty()) {
                        if (builder.modes_.isEmpty()) {
                            builder.modes_ = vRCamReportSupportedModesEvent.modes_;
                            builder.bitField0_ &= -2;
                        } else {
                            if ((builder.bitField0_ & 1) != 1) {
                                builder.modes_ = C08540qd.A0p(builder.modes_);
                                builder.bitField0_ |= 1;
                            }
                            builder.modes_.addAll(vRCamReportSupportedModesEvent.modes_);
                        }
                    }
                    C2YF.A01(builder.unknownFields, vRCamReportSupportedModesEvent.unknownFields, builder);
                }
            }

            @Override // kotlin.C2YF
            public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
                Builder builder = new Builder();
                VRCamReportSupportedModesEvent vRCamReportSupportedModesEvent = new VRCamReportSupportedModesEvent(this);
                if ((this.bitField0_ & 1) == 1) {
                    this.modes_ = Collections.unmodifiableList(this.modes_);
                    this.bitField0_ &= -2;
                }
                vRCamReportSupportedModesEvent.modes_ = this.modes_;
                A03(builder, vRCamReportSupportedModesEvent);
                return builder;
            }
        }

        static {
            VRCamReportSupportedModesEvent vRCamReportSupportedModesEvent = new VRCamReportSupportedModesEvent();
            defaultInstance = vRCamReportSupportedModesEvent;
            vRCamReportSupportedModesEvent.modes_ = Collections.emptyList();
        }

        public static Builder newBuilder() {
            return new Builder();
        }

        @Override // kotlin.C2YX
        public final int A3Y() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int iA00 = 0;
            for (int i2 = 0; i2 < this.modes_.size(); i2++) {
                int number = this.modes_.get(i2).getNumber();
                iA00 += number >= 0 ? C2YV.A00(number) : 10;
            }
            int iA002 = iA00;
            if (!this.modes_.isEmpty()) {
                iA002 = iA00 + 1 + C2YV.A00(iA00);
            }
            this.modesMemoizedSerializedSize = iA00;
            int iA02 = iA002 + this.unknownFields.A02();
            this.memoizedSerializedSize = iA02;
            return iA02;
        }

        @Override // kotlin.C2aG
        public final boolean A4N() {
            byte b = this.memoizedIsInitialized;
            if (b == 1) {
                return true;
            }
            if (b == 0) {
                return false;
            }
            this.memoizedIsInitialized = (byte) 1;
            return true;
        }

        @Override // kotlin.C2a1
        public Object writeReplace() throws ObjectStreamException {
            return new C2YE(this);
        }

        public VRCamReportSupportedModesEvent(C2YT c2yt) throws C11972Yx {
            C11972Yx e;
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.modes_ = Collections.emptyList();
            C11442Tt c11442TtA01 = C2YU.A01();
            C2YV c2yvA02 = C2YU.A02(c11442TtA01);
            boolean z = false;
            boolean z2 = false;
            while (!z) {
                try {
                    try {
                        try {
                            int iA08 = c2yt.A08();
                            if (iA08 != 0) {
                                if (iA08 == 8) {
                                    int iA07 = c2yt.A07();
                                    VRCameraMode vRCameraModeValueOf = VRCameraMode.valueOf(iA07);
                                    if (vRCameraModeValueOf == null) {
                                        C2YV.A04(c2yvA02, 8);
                                        c2yvA02.A06(iA07);
                                    } else {
                                        if (!(z2 & true)) {
                                            this.modes_ = AnonymousClass000.A0j();
                                            z2 |= true;
                                        }
                                        this.modes_.add(vRCameraModeValueOf);
                                    }
                                } else if (iA08 == 10) {
                                    int iA09 = c2yt.A09(c2yt.A07());
                                    while (true) {
                                        int i = c2yt.A02;
                                        if (i == Integer.MAX_VALUE || i - (c2yt.A03 + c2yt.A00) <= 0) {
                                            break;
                                        }
                                        int iA072 = c2yt.A07();
                                        VRCameraMode vRCameraModeValueOf2 = VRCameraMode.valueOf(iA072);
                                        if (vRCameraModeValueOf2 == null) {
                                            C2YV.A04(c2yvA02, 10);
                                            c2yvA02.A06(iA072);
                                        } else {
                                            if (!(z2 & true)) {
                                                this.modes_ = AnonymousClass000.A0j();
                                                z2 |= true;
                                            }
                                            this.modes_.add(vRCameraModeValueOf2);
                                        }
                                    }
                                    c2yt.A02 = iA09;
                                    C2YT.A06(c2yt);
                                } else if (!c2yt.A0C(c2yvA02, iA08)) {
                                }
                            }
                            z = true;
                        } catch (Throwable th) {
                            if (z2 & true) {
                                this.modes_ = Collections.unmodifiableList(this.modes_);
                            }
                            try {
                                c2yvA02.A05();
                            } catch (IOException unused) {
                            }
                            throw th;
                        }
                    } catch (C11972Yx e2) {
                        e = e2;
                        e.unfinishedMessage = this;
                        throw e;
                    } catch (IOException e3) {
                        e = new C11972Yx(e3.getMessage());
                        e.unfinishedMessage = this;
                        throw e;
                    }
                } finally {
                    this.unknownFields = c11442TtA01.A01();
                }
            }
            if (z2 & true) {
                this.modes_ = Collections.unmodifiableList(this.modes_);
            }
            try {
                c2yvA02.A05();
            } catch (IOException unused2) {
            }
        }

        @Override // kotlin.C2YX
        public final void A9G(C2YV c2yv) throws IOException {
            A3Y();
            if (this.modes_.size() > 0) {
                C2YV.A04(c2yv, 10);
                c2yv.A06(this.modesMemoizedSerializedSize);
            }
            for (int i = 0; i < this.modes_.size(); i++) {
                C2YV.A03(c2yv, this.modes_.get(i).getNumber());
            }
            c2yv.A08(this.unknownFields);
        }

        public VRCamReportSupportedModesEvent(AbstractC12042a2 abstractC12042a2) {
            super(abstractC12042a2);
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = abstractC12042a2.unknownFields;
        }

        public VRCamReportSupportedModesEvent() {
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = C2Y7.A00;
        }
    }

    public interface VRCamReportSupportedModesEventOrBuilder extends C2aG {
    }

    public static final class VRCamUpdateCurrentModeRequest extends C2a1 implements VRCamUpdateCurrentModeRequestOrBuilder {
        public static final int MODE_FIELD_NUMBER = 1;
        public static C2YG<VRCamUpdateCurrentModeRequest> PARSER = new C2YS<VRCamUpdateCurrentModeRequest>() { // from class: com.oculus.live.CastDataChannelProtocol.VRCamUpdateCurrentModeRequest.1
            @Override // kotlin.C2YG
            public final /* bridge */ /* synthetic */ Object A66(C2YT c2yt, C2YR c2yr) throws C11972Yx {
                return new VRCamUpdateCurrentModeRequest(c2yt);
            }
        };
        public static final VRCamUpdateCurrentModeRequest defaultInstance;
        public static final long serialVersionUID = 0;
        public int bitField0_;
        public byte memoizedIsInitialized;
        public int memoizedSerializedSize;
        public VRCameraMode mode_;
        public final C2Y7 unknownFields;

        public static final class Builder extends AbstractC12042a2<VRCamUpdateCurrentModeRequest, Builder> implements VRCamUpdateCurrentModeRequestOrBuilder {
            public int bitField0_;
            public VRCameraMode mode_ = VRCameraMode.Disabled;

            public static final void A03(Builder builder, VRCamUpdateCurrentModeRequest vRCamUpdateCurrentModeRequest) {
                if (vRCamUpdateCurrentModeRequest != VRCamUpdateCurrentModeRequest.defaultInstance) {
                    if ((vRCamUpdateCurrentModeRequest.bitField0_ & 1) == 1) {
                        VRCameraMode vRCameraMode = vRCamUpdateCurrentModeRequest.mode_;
                        if (vRCameraMode == null) {
                            throw null;
                        }
                        builder.bitField0_ |= 1;
                        builder.mode_ = vRCameraMode;
                    }
                    C2YF.A01(builder.unknownFields, vRCamUpdateCurrentModeRequest.unknownFields, builder);
                }
            }

            @Override // kotlin.C2aG
            public final boolean A4N() {
                return AnonymousClass000.A1R(this.bitField0_ & 1, 1);
            }

            @Override // kotlin.C2YF
            public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
                Builder builder = new Builder();
                VRCamUpdateCurrentModeRequest vRCamUpdateCurrentModeRequest = new VRCamUpdateCurrentModeRequest(this);
                boolean zA1a = C08520qb.A1a(this.bitField0_);
                vRCamUpdateCurrentModeRequest.mode_ = this.mode_;
                vRCamUpdateCurrentModeRequest.bitField0_ = zA1a ? 1 : 0;
                A03(builder, vRCamUpdateCurrentModeRequest);
                return builder;
            }
        }

        static {
            VRCamUpdateCurrentModeRequest vRCamUpdateCurrentModeRequest = new VRCamUpdateCurrentModeRequest();
            defaultInstance = vRCamUpdateCurrentModeRequest;
            vRCamUpdateCurrentModeRequest.mode_ = VRCameraMode.Disabled;
        }

        public static Builder newBuilder() {
            return new Builder();
        }

        @Override // kotlin.C2YX
        public final int A3Y() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int iA00 = 0;
            if ((this.bitField0_ & 1) == 1) {
                int number = this.mode_.getNumber();
                iA00 = 0 + (number >= 0 ? C2YV.A00(number) : 10) + 1;
            }
            int iA02 = iA00 + this.unknownFields.A02();
            this.memoizedSerializedSize = iA02;
            return iA02;
        }

        @Override // kotlin.C2aG
        public final boolean A4N() {
            byte b = this.memoizedIsInitialized;
            if (b != 1) {
                if (b != 0) {
                    if ((this.bitField0_ & 1) == 1) {
                        this.memoizedIsInitialized = (byte) 1;
                    } else {
                        this.memoizedIsInitialized = (byte) 0;
                    }
                }
                return false;
            }
            return true;
        }

        @Override // kotlin.C2a1
        public Object writeReplace() throws ObjectStreamException {
            return new C2YE(this);
        }

        public VRCamUpdateCurrentModeRequest(C2YT c2yt) throws C11972Yx {
            C11972Yx e;
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.mode_ = VRCameraMode.Disabled;
            C11442Tt c11442TtA01 = C2YU.A01();
            C2YV c2yvA02 = C2YU.A02(c11442TtA01);
            while (true) {
                try {
                    try {
                        try {
                            int iA08 = c2yt.A08();
                            if (iA08 != 0) {
                                if (iA08 == 8) {
                                    int iA07 = c2yt.A07();
                                    VRCameraMode vRCameraModeValueOf = VRCameraMode.valueOf(iA07);
                                    if (vRCameraModeValueOf == null) {
                                        C2YV.A04(c2yvA02, 8);
                                        c2yvA02.A06(iA07);
                                    } else {
                                        this.bitField0_ |= 1;
                                        this.mode_ = vRCameraModeValueOf;
                                    }
                                } else if (!c2yt.A0C(c2yvA02, iA08)) {
                                    break;
                                }
                            }
                        } finally {
                            this.unknownFields = c11442TtA01.A01();
                        }
                    } finally {
                        try {
                            c2yvA02.A05();
                        } catch (IOException unused) {
                        }
                    }
                } catch (C11972Yx e2) {
                    e = e2;
                    e.unfinishedMessage = this;
                    throw e;
                } catch (IOException e3) {
                    e = new C11972Yx(e3.getMessage());
                    e.unfinishedMessage = this;
                    throw e;
                }
            }
        }

        @Override // kotlin.C2YX
        public final void A9G(C2YV c2yv) throws IOException {
            A3Y();
            if ((this.bitField0_ & 1) == 1) {
                int number = this.mode_.getNumber();
                C2YV.A04(c2yv, 8);
                C2YV.A03(c2yv, number);
            }
            c2yv.A08(this.unknownFields);
        }

        public VRCamUpdateCurrentModeRequest(AbstractC12042a2 abstractC12042a2) {
            super(abstractC12042a2);
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = abstractC12042a2.unknownFields;
        }

        public VRCamUpdateCurrentModeRequest() {
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = C2Y7.A00;
        }
    }

    public interface VRCamUpdateCurrentModeRequestOrBuilder extends C2aG {
    }

    public static final class VRCamVRRecenterTransformEvent extends C2a1 implements VRCamVRRecenterTransformEventOrBuilder {
        public static C2YG<VRCamVRRecenterTransformEvent> PARSER = new C2YS<VRCamVRRecenterTransformEvent>() { // from class: com.oculus.live.CastDataChannelProtocol.VRCamVRRecenterTransformEvent.1
            @Override // kotlin.C2YG
            public final /* bridge */ /* synthetic */ Object A66(C2YT c2yt, C2YR c2yr) throws C11972Yx {
                return new VRCamVRRecenterTransformEvent(c2yt, c2yr);
            }
        };
        public static final int TRANSFORM_FIELD_NUMBER = 1;
        public static final VRCamVRRecenterTransformEvent defaultInstance;
        public static final long serialVersionUID = 0;
        public int bitField0_;
        public byte memoizedIsInitialized;
        public int memoizedSerializedSize;
        public Transformf transform_;
        public final C2Y7 unknownFields;

        public static final class Builder extends AbstractC12042a2<VRCamVRRecenterTransformEvent, Builder> implements VRCamVRRecenterTransformEventOrBuilder {
            public int bitField0_;
            public Transformf transform_ = Transformf.defaultInstance;

            public static final void A03(Builder builder, VRCamVRRecenterTransformEvent vRCamVRRecenterTransformEvent) {
                Transformf transformf;
                if (vRCamVRRecenterTransformEvent != VRCamVRRecenterTransformEvent.defaultInstance) {
                    if ((vRCamVRRecenterTransformEvent.bitField0_ & 1) == 1) {
                        Transformf transformfA00 = vRCamVRRecenterTransformEvent.transform_;
                        if ((builder.bitField0_ & 1) == 1 && (transformf = builder.transform_) != Transformf.defaultInstance) {
                            Transformf.Builder builder2 = new Transformf.Builder();
                            builder2.A01(transformf);
                            builder2.A01(transformfA00);
                            transformfA00 = builder2.A00();
                        }
                        builder.transform_ = transformfA00;
                        builder.bitField0_ |= 1;
                    }
                    C2YF.A01(builder.unknownFields, vRCamVRRecenterTransformEvent.unknownFields, builder);
                }
            }

            @Override // kotlin.C2aG
            public final boolean A4N() {
                return C08520qb.A1a(this.bitField0_) && this.transform_.A4N();
            }

            @Override // kotlin.C2YF
            public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
                Builder builder = new Builder();
                VRCamVRRecenterTransformEvent vRCamVRRecenterTransformEvent = new VRCamVRRecenterTransformEvent(this);
                boolean zA1a = C08520qb.A1a(this.bitField0_);
                vRCamVRRecenterTransformEvent.transform_ = this.transform_;
                vRCamVRRecenterTransformEvent.bitField0_ = zA1a ? 1 : 0;
                A03(builder, vRCamVRRecenterTransformEvent);
                return builder;
            }
        }

        static {
            VRCamVRRecenterTransformEvent vRCamVRRecenterTransformEvent = new VRCamVRRecenterTransformEvent();
            defaultInstance = vRCamVRRecenterTransformEvent;
            vRCamVRRecenterTransformEvent.transform_ = Transformf.defaultInstance;
        }

        public static Builder newBuilder() {
            return new Builder();
        }

        @Override // kotlin.C2YX
        public final int A3Y() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int iA01 = ((this.bitField0_ & 1) == 1 ? 0 + C2YV.A01(this.transform_, 1) : 0) + this.unknownFields.A02();
            this.memoizedSerializedSize = iA01;
            return iA01;
        }

        @Override // kotlin.C2aG
        public final boolean A4N() {
            byte b = this.memoizedIsInitialized;
            if (b != 1) {
                if (b != 0) {
                    if ((this.bitField0_ & 1) == 1 && this.transform_.A4N()) {
                        this.memoizedIsInitialized = (byte) 1;
                    } else {
                        this.memoizedIsInitialized = (byte) 0;
                    }
                }
                return false;
            }
            return true;
        }

        @Override // kotlin.C2a1
        public Object writeReplace() throws ObjectStreamException {
            return new C2YE(this);
        }

        public VRCamVRRecenterTransformEvent(C2YT c2yt, C2YR c2yr) throws C11972Yx {
            C11972Yx e;
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.transform_ = Transformf.defaultInstance;
            C11442Tt c11442TtA01 = C2YU.A01();
            C2YV c2yvA02 = C2YU.A02(c11442TtA01);
            while (true) {
                try {
                    try {
                        try {
                            int iA08 = c2yt.A08();
                            if (iA08 != 0) {
                                if (iA08 == 10) {
                                    Transformf.Builder builder = null;
                                    if ((this.bitField0_ & 1) == 1) {
                                        Transformf transformf = this.transform_;
                                        builder = new Transformf.Builder();
                                        builder.A01(transformf);
                                    }
                                    Transformf transformf2 = (Transformf) c2yt.A0A(c2yr, Transformf.PARSER);
                                    this.transform_ = transformf2;
                                    if (builder != null) {
                                        builder.A01(transformf2);
                                        this.transform_ = builder.A00();
                                    }
                                    this.bitField0_ |= 1;
                                } else if (!c2yt.A0C(c2yvA02, iA08)) {
                                    break;
                                }
                            }
                        } finally {
                            this.unknownFields = c11442TtA01.A01();
                        }
                    } catch (C11972Yx e2) {
                        e = e2;
                        e.unfinishedMessage = this;
                        throw e;
                    } catch (IOException e3) {
                        e = new C11972Yx(e3.getMessage());
                        e.unfinishedMessage = this;
                        throw e;
                    }
                } catch (Throwable th) {
                    try {
                        c2yvA02.A05();
                    } catch (IOException unused) {
                    }
                    throw th;
                }
            }
            try {
                c2yvA02.A05();
            } catch (IOException unused2) {
            }
        }

        @Override // kotlin.C2YX
        public final void A9G(C2YV c2yv) throws IOException {
            A3Y();
            if ((this.bitField0_ & 1) == 1) {
                c2yv.A09(this.transform_, 1);
            }
            c2yv.A08(this.unknownFields);
        }

        public VRCamVRRecenterTransformEvent(AbstractC12042a2 abstractC12042a2) {
            super(abstractC12042a2);
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = abstractC12042a2.unknownFields;
        }

        public VRCamVRRecenterTransformEvent() {
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = C2Y7.A00;
        }
    }

    public interface VRCamVRRecenterTransformEventOrBuilder extends C2aG {
    }

    /* JADX WARN: Unexpected interfaces in signature: [com.google.protobuf.Internal$EnumLite] */
    public enum VRCameraMode {
        Disabled(0, 0),
        VRUserControlled(1, 1),
        SpectatorMode(2, 2),
        MobileMRC(3, 3);

        public static final int Disabled_VALUE = 0;
        public static final int MobileMRC_VALUE = 3;
        public static final int SpectatorMode_VALUE = 2;
        public static final int VRUserControlled_VALUE = 1;
        public static InterfaceC12052aB<VRCameraMode> internalValueMap = new InterfaceC12052aB<VRCameraMode>() { // from class: com.oculus.live.CastDataChannelProtocol.VRCameraMode.1
        };
        public final int value;

        public static VRCameraMode valueOf(int i) {
            if (i == 0) {
                return Disabled;
            }
            if (i == 1) {
                return VRUserControlled;
            }
            if (i == 2) {
                return SpectatorMode;
            }
            if (i != 3) {
                return null;
            }
            return MobileMRC;
        }

        VRCameraMode(int i, int i2) {
            this.value = i2;
        }

        public static InterfaceC12052aB<VRCameraMode> internalGetValueMap() {
            return internalValueMap;
        }

        public final int getNumber() {
            return this.value;
        }
    }

    public static final class Vector3f extends C2a1 implements Vector3fOrBuilder {
        public static C2YG<Vector3f> PARSER = new C2YS<Vector3f>() { // from class: com.oculus.live.CastDataChannelProtocol.Vector3f.1
            @Override // kotlin.C2YG
            public final /* bridge */ /* synthetic */ Object A66(C2YT c2yt, C2YR c2yr) throws C11972Yx {
                return new Vector3f(c2yt);
            }
        };
        public static final int X_FIELD_NUMBER = 1;
        public static final int Y_FIELD_NUMBER = 2;
        public static final int Z_FIELD_NUMBER = 3;
        public static final Vector3f defaultInstance;
        public static final long serialVersionUID = 0;
        public int bitField0_;
        public byte memoizedIsInitialized;
        public int memoizedSerializedSize;
        public final C2Y7 unknownFields;
        public float x_;
        public float y_;
        public float z_;

        public static final class Builder extends AbstractC12042a2<Vector3f, Builder> implements Vector3fOrBuilder {
            public int bitField0_;
            public float x_;
            public float y_;
            public float z_;

            /* JADX WARN: Multi-variable type inference failed */
            public final Vector3f A00() {
                Vector3f vector3f = new Vector3f(this);
                int i = this.bitField0_;
                boolean zA02 = C2YF.A02(i);
                vector3f.x_ = this.x_;
                boolean z = zA02;
                if ((i & 2) == 2) {
                    z = (zA02 ? 1 : 0) | 2;
                }
                vector3f.y_ = this.y_;
                int i2 = z;
                if ((i & 4) == 4) {
                    i2 = (z ? 1 : 0) | 4;
                }
                vector3f.z_ = this.z_;
                vector3f.bitField0_ = i2;
                return vector3f;
            }

            public final void A01(Vector3f vector3f) {
                if (vector3f != Vector3f.defaultInstance) {
                    int i = vector3f.bitField0_;
                    if ((i & 1) == 1) {
                        float f = vector3f.x_;
                        this.bitField0_ |= 1;
                        this.x_ = f;
                    }
                    if ((i & 2) == 2) {
                        float f2 = vector3f.y_;
                        this.bitField0_ |= 2;
                        this.y_ = f2;
                    }
                    if ((i & 4) == 4) {
                        float f3 = vector3f.z_;
                        this.bitField0_ |= 4;
                        this.z_ = f3;
                    }
                    C2YF.A01(this.unknownFields, vector3f.unknownFields, this);
                }
            }

            @Override // kotlin.C2aG
            public final boolean A4N() {
                int i = this.bitField0_;
                return C08520qb.A1a(i) && (i & 2) == 2 && (i & 4) == 4;
            }

            @Override // kotlin.C2YF
            public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
                Builder builder = new Builder();
                builder.A01(A00());
                return builder;
            }
        }

        static {
            Vector3f vector3f = new Vector3f();
            defaultInstance = vector3f;
            vector3f.x_ = Utils.MEMORY_PRESSURE_0;
            vector3f.y_ = Utils.MEMORY_PRESSURE_0;
            vector3f.z_ = Utils.MEMORY_PRESSURE_0;
        }

        public static Builder newBuilder() {
            return new Builder();
        }

        @Override // kotlin.C2YX
        public final int A3Y() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int i2 = this.bitField0_;
            int i3 = (i2 & 1) == 1 ? 5 : 0;
            if ((i2 & 2) == 2) {
                i3 += 5;
            }
            if ((i2 & 4) == 4) {
                i3 += 5;
            }
            int iA02 = i3 + this.unknownFields.A02();
            this.memoizedSerializedSize = iA02;
            return iA02;
        }

        @Override // kotlin.C2aG
        public final boolean A4N() {
            byte b = this.memoizedIsInitialized;
            if (b != 1) {
                if (b != 0) {
                    int i = this.bitField0_;
                    if ((i & 1) == 1 && (i & 2) == 2 && (i & 4) == 4) {
                        this.memoizedIsInitialized = (byte) 1;
                    } else {
                        this.memoizedIsInitialized = (byte) 0;
                    }
                }
                return false;
            }
            return true;
        }

        @Override // kotlin.C2a1
        public Object writeReplace() throws ObjectStreamException {
            return new C2YE(this);
        }

        public Vector3f(C2YT c2yt) throws C11972Yx {
            C11972Yx e;
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.x_ = Utils.MEMORY_PRESSURE_0;
            this.y_ = Utils.MEMORY_PRESSURE_0;
            this.z_ = Utils.MEMORY_PRESSURE_0;
            C11442Tt c11442TtA01 = C2YU.A01();
            C2YV c2yvA02 = C2YU.A02(c11442TtA01);
            while (true) {
                try {
                    try {
                        try {
                            int iA08 = c2yt.A08();
                            if (iA08 != 0) {
                                if (iA08 == 13) {
                                    this.bitField0_ |= 1;
                                    this.x_ = C2YU.A00(c2yt);
                                } else if (iA08 == 21) {
                                    this.bitField0_ |= 2;
                                    this.y_ = C2YU.A00(c2yt);
                                } else if (iA08 == 29) {
                                    this.bitField0_ |= 4;
                                    this.z_ = C2YU.A00(c2yt);
                                } else if (!c2yt.A0C(c2yvA02, iA08)) {
                                    break;
                                }
                            }
                        } finally {
                            try {
                                c2yvA02.A05();
                            } catch (IOException unused) {
                            }
                        }
                    } finally {
                        this.unknownFields = c11442TtA01.A01();
                    }
                } catch (C11972Yx e2) {
                    e = e2;
                    e.unfinishedMessage = this;
                    throw e;
                } catch (IOException e3) {
                    e = new C11972Yx(e3.getMessage());
                    e.unfinishedMessage = this;
                    throw e;
                }
            }
        }

        @Override // kotlin.C2YX
        public final void A9G(C2YV c2yv) throws IOException {
            A3Y();
            if ((this.bitField0_ & 1) == 1) {
                c2yv.A07(1, this.x_);
            }
            if ((this.bitField0_ & 2) == 2) {
                c2yv.A07(2, this.y_);
            }
            if ((this.bitField0_ & 4) == 4) {
                c2yv.A07(3, this.z_);
            }
            c2yv.A08(this.unknownFields);
        }

        public Vector3f(AbstractC12042a2 abstractC12042a2) {
            super(abstractC12042a2);
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = abstractC12042a2.unknownFields;
        }

        public Vector3f() {
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = C2Y7.A00;
        }
    }

    public interface Vector3fOrBuilder extends C2aG {
    }
}
