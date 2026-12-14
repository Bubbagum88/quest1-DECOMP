package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$ProcessMemoryStatReported extends GeneratedMessageLite<AtomsProto$ProcessMemoryStatReported, Builder> implements AtomsProto$ProcessMemoryStatReportedOrBuilder {
    private static final AtomsProto$ProcessMemoryStatReported DEFAULT_INSTANCE = new AtomsProto$ProcessMemoryStatReported();
    private static volatile Parser<AtomsProto$ProcessMemoryStatReported> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private String processName_ = "";
    private String packageName_ = "";
    private long version_ = 0;
    private long pss_ = 0;
    private long uss_ = 0;
    private long rss_ = 0;
    private int type_ = 0;
    private long durationMillis_ = 0;

    private AtomsProto$ProcessMemoryStatReported() {
    }

    public enum Type implements Internal.EnumLite {
        ADD_PSS_INTERNAL_SINGLE(0),
        ADD_PSS_INTERNAL_ALL_MEM(1),
        ADD_PSS_INTERNAL_ALL_POLL(2),
        ADD_PSS_EXTERNAL(3),
        ADD_PSS_EXTERNAL_SLOW(4);

        private static final Internal.EnumLiteMap<Type> internalValueMap = new Internal.EnumLiteMap<Type>() { // from class: com.android.os.AtomsProto.ProcessMemoryStatReported.Type.1
        };
        private final int value;

        public static Type forNumber(int i) {
            if (i == 0) {
                return ADD_PSS_INTERNAL_SINGLE;
            }
            if (i == 1) {
                return ADD_PSS_INTERNAL_ALL_MEM;
            }
            if (i == 2) {
                return ADD_PSS_INTERNAL_ALL_POLL;
            }
            if (i == 3) {
                return ADD_PSS_EXTERNAL;
            }
            if (i != 4) {
                return null;
            }
            return ADD_PSS_EXTERNAL_SLOW;
        }

        Type(int i) {
            this.value = i;
        }
    }

    public boolean hasUid() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasProcessName() {
        return (this.bitField0_ & 2) == 2;
    }

    public String getProcessName() {
        return this.processName_;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 4) == 4;
    }

    public String getPackageName() {
        return this.packageName_;
    }

    public boolean hasVersion() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasPss() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasUss() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasRss() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasType() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasDurationMillis() {
        return (this.bitField0_ & 256) == 256;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.uid_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getProcessName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getPackageName());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(4, this.pss_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt64(5, this.uss_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt64(6, this.rss_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeEnum(7, this.type_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt64(8, this.durationMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(9, this.version_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.uid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getProcessName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeStringSize(3, getPackageName());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeInt64Size(4, this.pss_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeInt64Size(5, this.uss_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeInt64Size(6, this.rss_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt32Size += CodedOutputStream.computeEnumSize(7, this.type_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt32Size += CodedOutputStream.computeInt64Size(8, this.durationMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeInt64Size(9, this.version_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ProcessMemoryStatReported, Builder> implements AtomsProto$ProcessMemoryStatReportedOrBuilder {
        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }

        private Builder() {
            super(AtomsProto$ProcessMemoryStatReported.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ProcessMemoryStatReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ProcessMemoryStatReported atomsProto$ProcessMemoryStatReported = (AtomsProto$ProcessMemoryStatReported) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$ProcessMemoryStatReported.hasUid(), atomsProto$ProcessMemoryStatReported.uid_);
                this.processName_ = visitor.visitString(hasProcessName(), this.processName_, atomsProto$ProcessMemoryStatReported.hasProcessName(), atomsProto$ProcessMemoryStatReported.processName_);
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$ProcessMemoryStatReported.hasPackageName(), atomsProto$ProcessMemoryStatReported.packageName_);
                this.version_ = visitor.visitLong(hasVersion(), this.version_, atomsProto$ProcessMemoryStatReported.hasVersion(), atomsProto$ProcessMemoryStatReported.version_);
                this.pss_ = visitor.visitLong(hasPss(), this.pss_, atomsProto$ProcessMemoryStatReported.hasPss(), atomsProto$ProcessMemoryStatReported.pss_);
                this.uss_ = visitor.visitLong(hasUss(), this.uss_, atomsProto$ProcessMemoryStatReported.hasUss(), atomsProto$ProcessMemoryStatReported.uss_);
                this.rss_ = visitor.visitLong(hasRss(), this.rss_, atomsProto$ProcessMemoryStatReported.hasRss(), atomsProto$ProcessMemoryStatReported.rss_);
                this.type_ = visitor.visitInt(hasType(), this.type_, atomsProto$ProcessMemoryStatReported.hasType(), atomsProto$ProcessMemoryStatReported.type_);
                this.durationMillis_ = visitor.visitLong(hasDurationMillis(), this.durationMillis_, atomsProto$ProcessMemoryStatReported.hasDurationMillis(), atomsProto$ProcessMemoryStatReported.durationMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ProcessMemoryStatReported.bitField0_;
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
                                this.processName_ = readString;
                            } else if (readTag == 26) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.packageName_ = readString2;
                            } else if (readTag == 32) {
                                this.bitField0_ |= 16;
                                this.pss_ = codedInputStream.readInt64();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 32;
                                this.uss_ = codedInputStream.readInt64();
                            } else if (readTag == 48) {
                                this.bitField0_ |= 64;
                                this.rss_ = codedInputStream.readInt64();
                            } else if (readTag == 56) {
                                int readEnum = codedInputStream.readEnum();
                                if (Type.forNumber(readEnum) == null) {
                                    super.mergeVarintField(7, readEnum);
                                } else {
                                    this.bitField0_ |= 128;
                                    this.type_ = readEnum;
                                }
                            } else if (readTag == 64) {
                                this.bitField0_ |= 256;
                                this.durationMillis_ = codedInputStream.readInt64();
                            } else if (readTag != 72) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                this.bitField0_ |= 8;
                                this.version_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$ProcessMemoryStatReported.class) {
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

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    public static Parser<AtomsProto$ProcessMemoryStatReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
