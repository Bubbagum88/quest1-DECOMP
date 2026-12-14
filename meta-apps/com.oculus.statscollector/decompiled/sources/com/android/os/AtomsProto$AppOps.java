package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$AppOps extends GeneratedMessageLite<AtomsProto$AppOps, Builder> implements AtomsProto$AppOpsOrBuilder {
    private static final AtomsProto$AppOps DEFAULT_INSTANCE = new AtomsProto$AppOps();
    private static volatile Parser<AtomsProto$AppOps> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private String packageName_ = "";
    private int opId_ = 0;
    private long trustedForegroundGrantedCount_ = 0;
    private long trustedBackgroundGrantedCount_ = 0;
    private long trustedForegroundRejectedCount_ = 0;
    private long trustedBackgroundRejectedCount_ = 0;
    private long trustedForegroundDurationMillis_ = 0;
    private long trustedBackgroundDurationMillis_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$AppOps, Builder> implements AtomsProto$AppOpsOrBuilder {
        private Builder() {
            super(AtomsProto$AppOps.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$AppOps() {
    }

    public static Parser<AtomsProto$AppOps> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$AppOps();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$AppOps atomsProto$AppOps = (AtomsProto$AppOps) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$AppOps.hasUid(), atomsProto$AppOps.uid_);
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$AppOps.hasPackageName(), atomsProto$AppOps.packageName_);
                this.opId_ = visitor.visitInt(hasOpId(), this.opId_, atomsProto$AppOps.hasOpId(), atomsProto$AppOps.opId_);
                this.trustedForegroundGrantedCount_ = visitor.visitLong(hasTrustedForegroundGrantedCount(), this.trustedForegroundGrantedCount_, atomsProto$AppOps.hasTrustedForegroundGrantedCount(), atomsProto$AppOps.trustedForegroundGrantedCount_);
                this.trustedBackgroundGrantedCount_ = visitor.visitLong(hasTrustedBackgroundGrantedCount(), this.trustedBackgroundGrantedCount_, atomsProto$AppOps.hasTrustedBackgroundGrantedCount(), atomsProto$AppOps.trustedBackgroundGrantedCount_);
                this.trustedForegroundRejectedCount_ = visitor.visitLong(hasTrustedForegroundRejectedCount(), this.trustedForegroundRejectedCount_, atomsProto$AppOps.hasTrustedForegroundRejectedCount(), atomsProto$AppOps.trustedForegroundRejectedCount_);
                this.trustedBackgroundRejectedCount_ = visitor.visitLong(hasTrustedBackgroundRejectedCount(), this.trustedBackgroundRejectedCount_, atomsProto$AppOps.hasTrustedBackgroundRejectedCount(), atomsProto$AppOps.trustedBackgroundRejectedCount_);
                this.trustedForegroundDurationMillis_ = visitor.visitLong(hasTrustedForegroundDurationMillis(), this.trustedForegroundDurationMillis_, atomsProto$AppOps.hasTrustedForegroundDurationMillis(), atomsProto$AppOps.trustedForegroundDurationMillis_);
                this.trustedBackgroundDurationMillis_ = visitor.visitLong(hasTrustedBackgroundDurationMillis(), this.trustedBackgroundDurationMillis_, atomsProto$AppOps.hasTrustedBackgroundDurationMillis(), atomsProto$AppOps.trustedBackgroundDurationMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$AppOps.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 8) {
                                this.bitField0_ |= 1;
                                this.uid_ = codedInputStream.readInt32();
                            } else if (readTag == 18) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.packageName_ = readString;
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.opId_ = codedInputStream.readInt32();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.trustedForegroundGrantedCount_ = codedInputStream.readInt64();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.trustedBackgroundGrantedCount_ = codedInputStream.readInt64();
                            } else if (readTag == 48) {
                                this.bitField0_ |= 32;
                                this.trustedForegroundRejectedCount_ = codedInputStream.readInt64();
                            } else if (readTag == 56) {
                                this.bitField0_ |= 64;
                                this.trustedBackgroundRejectedCount_ = codedInputStream.readInt64();
                            } else if (readTag == 64) {
                                this.bitField0_ |= 128;
                                this.trustedForegroundDurationMillis_ = codedInputStream.readInt64();
                            } else if (readTag == 72) {
                                this.bitField0_ |= 256;
                                this.trustedBackgroundDurationMillis_ = codedInputStream.readInt64();
                            } else if (!parseUnknownField(readTag, codedInputStream)) {
                            }
                        }
                        z = true;
                    } catch (InvalidProtocolBufferException e) {
                        throw new RuntimeException(e.setUnfinishedMessage(this));
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$AppOps.class) {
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

    public String getPackageName() {
        return this.packageName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.uid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getPackageName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeInt32Size(3, this.opId_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeInt64Size(4, this.trustedForegroundGrantedCount_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeInt64Size(5, this.trustedBackgroundGrantedCount_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeInt64Size(6, this.trustedForegroundRejectedCount_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeInt64Size(7, this.trustedBackgroundRejectedCount_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt32Size += CodedOutputStream.computeInt64Size(8, this.trustedForegroundDurationMillis_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt32Size += CodedOutputStream.computeInt64Size(9, this.trustedBackgroundDurationMillis_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasOpId() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasTrustedBackgroundDurationMillis() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasTrustedBackgroundGrantedCount() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasTrustedBackgroundRejectedCount() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasTrustedForegroundDurationMillis() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasTrustedForegroundGrantedCount() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasTrustedForegroundRejectedCount() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasUid() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.uid_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getPackageName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.opId_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(4, this.trustedForegroundGrantedCount_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(5, this.trustedBackgroundGrantedCount_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt64(6, this.trustedForegroundRejectedCount_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt64(7, this.trustedBackgroundRejectedCount_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt64(8, this.trustedForegroundDurationMillis_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt64(9, this.trustedBackgroundDurationMillis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
