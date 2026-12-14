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
public final class AtomsProto$ProcessStartTime extends GeneratedMessageLite<AtomsProto$ProcessStartTime, Builder> implements AtomsProto$ProcessStartTimeOrBuilder {
    private static final AtomsProto$ProcessStartTime DEFAULT_INSTANCE = new AtomsProto$ProcessStartTime();
    private static volatile Parser<AtomsProto$ProcessStartTime> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private int pid_ = 0;
    private String processName_ = "";
    private int type_ = 0;
    private long processStartTimeMillis_ = 0;
    private int bindApplicationDelayMillis_ = 0;
    private int processStartDelayMillis_ = 0;
    private String hostingType_ = "";
    private String hostingName_ = "";

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ProcessStartTime, Builder> implements AtomsProto$ProcessStartTimeOrBuilder {
        private Builder() {
            super(AtomsProto$ProcessStartTime.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum StartType implements Internal.EnumLite {
        UNKNOWN(0),
        WARM(1),
        HOT(2),
        COLD(3);

        private static final Internal.EnumLiteMap<StartType> internalValueMap = new Internal.EnumLiteMap<StartType>() { // from class: com.android.os.AtomsProto.ProcessStartTime.StartType.1
        };
        private final int value;

        StartType(int i) {
            this.value = i;
        }

        public static StartType forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return WARM;
            }
            if (i == 2) {
                return HOT;
            }
            if (i != 3) {
                return null;
            }
            return COLD;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ProcessStartTime() {
    }

    public static Parser<AtomsProto$ProcessStartTime> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ProcessStartTime();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ProcessStartTime atomsProto$ProcessStartTime = (AtomsProto$ProcessStartTime) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$ProcessStartTime.hasUid(), atomsProto$ProcessStartTime.uid_);
                this.pid_ = visitor.visitInt(hasPid(), this.pid_, atomsProto$ProcessStartTime.hasPid(), atomsProto$ProcessStartTime.pid_);
                this.processName_ = visitor.visitString(hasProcessName(), this.processName_, atomsProto$ProcessStartTime.hasProcessName(), atomsProto$ProcessStartTime.processName_);
                this.type_ = visitor.visitInt(hasType(), this.type_, atomsProto$ProcessStartTime.hasType(), atomsProto$ProcessStartTime.type_);
                this.processStartTimeMillis_ = visitor.visitLong(hasProcessStartTimeMillis(), this.processStartTimeMillis_, atomsProto$ProcessStartTime.hasProcessStartTimeMillis(), atomsProto$ProcessStartTime.processStartTimeMillis_);
                this.bindApplicationDelayMillis_ = visitor.visitInt(hasBindApplicationDelayMillis(), this.bindApplicationDelayMillis_, atomsProto$ProcessStartTime.hasBindApplicationDelayMillis(), atomsProto$ProcessStartTime.bindApplicationDelayMillis_);
                this.processStartDelayMillis_ = visitor.visitInt(hasProcessStartDelayMillis(), this.processStartDelayMillis_, atomsProto$ProcessStartTime.hasProcessStartDelayMillis(), atomsProto$ProcessStartTime.processStartDelayMillis_);
                this.hostingType_ = visitor.visitString(hasHostingType(), this.hostingType_, atomsProto$ProcessStartTime.hasHostingType(), atomsProto$ProcessStartTime.hostingType_);
                this.hostingName_ = visitor.visitString(hasHostingName(), this.hostingName_, atomsProto$ProcessStartTime.hasHostingName(), atomsProto$ProcessStartTime.hostingName_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ProcessStartTime.bitField0_;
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
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.pid_ = codedInputStream.readInt32();
                            } else if (readTag == 26) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.processName_ = readString;
                            } else if (readTag == 32) {
                                int readEnum = codedInputStream.readEnum();
                                if (StartType.forNumber(readEnum) == null) {
                                    super.mergeVarintField(4, readEnum);
                                } else {
                                    this.bitField0_ |= 8;
                                    this.type_ = readEnum;
                                }
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.processStartTimeMillis_ = codedInputStream.readInt64();
                            } else if (readTag == 48) {
                                this.bitField0_ |= 32;
                                this.bindApplicationDelayMillis_ = codedInputStream.readInt32();
                            } else if (readTag == 56) {
                                this.bitField0_ |= 64;
                                this.processStartDelayMillis_ = codedInputStream.readInt32();
                            } else if (readTag == 66) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 128;
                                this.hostingType_ = readString2;
                            } else if (readTag == 74) {
                                String readString3 = codedInputStream.readString();
                                this.bitField0_ |= 256;
                                this.hostingName_ = readString3;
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
                    synchronized (AtomsProto$ProcessStartTime.class) {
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

    public String getHostingName() {
        return this.hostingName_;
    }

    public String getHostingType() {
        return this.hostingType_;
    }

    public String getProcessName() {
        return this.processName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.uid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeInt32Size(2, this.pid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeStringSize(3, getProcessName());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeEnumSize(4, this.type_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeInt64Size(5, this.processStartTimeMillis_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeInt32Size(6, this.bindApplicationDelayMillis_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeInt32Size(7, this.processStartDelayMillis_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt32Size += CodedOutputStream.computeStringSize(8, getHostingType());
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt32Size += CodedOutputStream.computeStringSize(9, getHostingName());
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasBindApplicationDelayMillis() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasHostingName() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasHostingType() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasPid() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasProcessName() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasProcessStartDelayMillis() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasProcessStartTimeMillis() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasType() {
        return (this.bitField0_ & 8) == 8;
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
            codedOutputStream.writeInt32(2, this.pid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getProcessName());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(4, this.type_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(5, this.processStartTimeMillis_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt32(6, this.bindApplicationDelayMillis_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.processStartDelayMillis_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeString(8, getHostingType());
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeString(9, getHostingName());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
