package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BuildInformation extends GeneratedMessageLite<AtomsProto$BuildInformation, Builder> implements AtomsProto$BuildInformationOrBuilder {
    private static final AtomsProto$BuildInformation DEFAULT_INSTANCE = new AtomsProto$BuildInformation();
    private static volatile Parser<AtomsProto$BuildInformation> PARSER;
    private int bitField0_;
    private String fingerprint_ = "";
    private String brand_ = "";
    private String product_ = "";
    private String device_ = "";
    private String versionRelease_ = "";
    private String id_ = "";
    private String versionIncremental_ = "";
    private String type_ = "";
    private String tags_ = "";

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BuildInformation, Builder> implements AtomsProto$BuildInformationOrBuilder {
        private Builder() {
            super(AtomsProto$BuildInformation.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BuildInformation() {
    }

    public static Parser<AtomsProto$BuildInformation> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BuildInformation();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BuildInformation atomsProto$BuildInformation = (AtomsProto$BuildInformation) obj2;
                this.fingerprint_ = visitor.visitString(hasFingerprint(), this.fingerprint_, atomsProto$BuildInformation.hasFingerprint(), atomsProto$BuildInformation.fingerprint_);
                this.brand_ = visitor.visitString(hasBrand(), this.brand_, atomsProto$BuildInformation.hasBrand(), atomsProto$BuildInformation.brand_);
                this.product_ = visitor.visitString(hasProduct(), this.product_, atomsProto$BuildInformation.hasProduct(), atomsProto$BuildInformation.product_);
                this.device_ = visitor.visitString(hasDevice(), this.device_, atomsProto$BuildInformation.hasDevice(), atomsProto$BuildInformation.device_);
                this.versionRelease_ = visitor.visitString(hasVersionRelease(), this.versionRelease_, atomsProto$BuildInformation.hasVersionRelease(), atomsProto$BuildInformation.versionRelease_);
                this.id_ = visitor.visitString(hasId(), this.id_, atomsProto$BuildInformation.hasId(), atomsProto$BuildInformation.id_);
                this.versionIncremental_ = visitor.visitString(hasVersionIncremental(), this.versionIncremental_, atomsProto$BuildInformation.hasVersionIncremental(), atomsProto$BuildInformation.versionIncremental_);
                this.type_ = visitor.visitString(hasType(), this.type_, atomsProto$BuildInformation.hasType(), atomsProto$BuildInformation.type_);
                this.tags_ = visitor.visitString(hasTags(), this.tags_, atomsProto$BuildInformation.hasTags(), atomsProto$BuildInformation.tags_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BuildInformation.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag == 10) {
                                    String readString = codedInputStream.readString();
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.fingerprint_ = readString;
                                } else if (readTag == 18) {
                                    String readString2 = codedInputStream.readString();
                                    this.bitField0_ |= 2;
                                    this.brand_ = readString2;
                                } else if (readTag == 26) {
                                    String readString3 = codedInputStream.readString();
                                    this.bitField0_ |= 4;
                                    this.product_ = readString3;
                                } else if (readTag == 34) {
                                    String readString4 = codedInputStream.readString();
                                    this.bitField0_ |= 8;
                                    this.device_ = readString4;
                                } else if (readTag == 42) {
                                    String readString5 = codedInputStream.readString();
                                    this.bitField0_ |= 16;
                                    this.versionRelease_ = readString5;
                                } else if (readTag == 50) {
                                    String readString6 = codedInputStream.readString();
                                    this.bitField0_ |= 32;
                                    this.id_ = readString6;
                                } else if (readTag == 58) {
                                    String readString7 = codedInputStream.readString();
                                    this.bitField0_ |= 64;
                                    this.versionIncremental_ = readString7;
                                } else if (readTag == 66) {
                                    String readString8 = codedInputStream.readString();
                                    this.bitField0_ |= 128;
                                    this.type_ = readString8;
                                } else if (readTag == 74) {
                                    String readString9 = codedInputStream.readString();
                                    this.bitField0_ |= 256;
                                    this.tags_ = readString9;
                                } else if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            }
                            z = true;
                        } catch (IOException e) {
                            throw new RuntimeException(new InvalidProtocolBufferException(e.getMessage()).setUnfinishedMessage(this));
                        }
                    } catch (InvalidProtocolBufferException e2) {
                        throw new RuntimeException(e2.setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$BuildInformation.class) {
                        if (PARSER == null) {
                            PARSER = new GeneratedMessageLite.DefaultInstanceBasedParser(DEFAULT_INSTANCE);
                        }
                    }
                }
                return PARSER;
            default:
                throw new UnsupportedOperationException();
        }
        return DEFAULT_INSTANCE;
    }

    public String getBrand() {
        return this.brand_;
    }

    public String getDevice() {
        return this.device_;
    }

    public String getFingerprint() {
        return this.fingerprint_;
    }

    public String getId() {
        return this.id_;
    }

    public String getProduct() {
        return this.product_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getFingerprint()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeStringSize(2, getBrand());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeStringSize(3, getProduct());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeStringSize(4, getDevice());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeStringSize += CodedOutputStream.computeStringSize(5, getVersionRelease());
        }
        if ((this.bitField0_ & 32) == 32) {
            computeStringSize += CodedOutputStream.computeStringSize(6, getId());
        }
        if ((this.bitField0_ & 64) == 64) {
            computeStringSize += CodedOutputStream.computeStringSize(7, getVersionIncremental());
        }
        if ((this.bitField0_ & 128) == 128) {
            computeStringSize += CodedOutputStream.computeStringSize(8, getType());
        }
        if ((this.bitField0_ & 256) == 256) {
            computeStringSize += CodedOutputStream.computeStringSize(9, getTags());
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getTags() {
        return this.tags_;
    }

    public String getType() {
        return this.type_;
    }

    public String getVersionIncremental() {
        return this.versionIncremental_;
    }

    public String getVersionRelease() {
        return this.versionRelease_;
    }

    public boolean hasBrand() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasDevice() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasFingerprint() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasId() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasProduct() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasTags() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasType() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasVersionIncremental() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasVersionRelease() {
        return (this.bitField0_ & 16) == 16;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getFingerprint());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getBrand());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getProduct());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeString(4, getDevice());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeString(5, getVersionRelease());
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeString(6, getId());
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeString(7, getVersionIncremental());
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeString(8, getType());
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeString(9, getTags());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
