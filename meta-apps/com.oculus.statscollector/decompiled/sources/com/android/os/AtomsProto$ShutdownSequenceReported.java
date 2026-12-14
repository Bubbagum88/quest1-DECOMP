package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$ShutdownSequenceReported extends GeneratedMessageLite<AtomsProto$ShutdownSequenceReported, Builder> implements AtomsProto$ShutdownSequenceReportedOrBuilder {
    private static final AtomsProto$ShutdownSequenceReported DEFAULT_INSTANCE = new AtomsProto$ShutdownSequenceReported();
    private static volatile Parser<AtomsProto$ShutdownSequenceReported> PARSER;
    private int bitField0_;
    private boolean reboot_ = false;
    private String reason_ = "";
    private long startTimeMillis_ = 0;
    private long durationMillis_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ShutdownSequenceReported, Builder> implements AtomsProto$ShutdownSequenceReportedOrBuilder {
        private Builder() {
            super(AtomsProto$ShutdownSequenceReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ShutdownSequenceReported() {
    }

    public static Parser<AtomsProto$ShutdownSequenceReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ShutdownSequenceReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ShutdownSequenceReported atomsProto$ShutdownSequenceReported = (AtomsProto$ShutdownSequenceReported) obj2;
                this.reboot_ = visitor.visitBoolean(hasReboot(), this.reboot_, atomsProto$ShutdownSequenceReported.hasReboot(), atomsProto$ShutdownSequenceReported.reboot_);
                this.reason_ = visitor.visitString(hasReason(), this.reason_, atomsProto$ShutdownSequenceReported.hasReason(), atomsProto$ShutdownSequenceReported.reason_);
                this.startTimeMillis_ = visitor.visitLong(hasStartTimeMillis(), this.startTimeMillis_, atomsProto$ShutdownSequenceReported.hasStartTimeMillis(), atomsProto$ShutdownSequenceReported.startTimeMillis_);
                this.durationMillis_ = visitor.visitLong(hasDurationMillis(), this.durationMillis_, atomsProto$ShutdownSequenceReported.hasDurationMillis(), atomsProto$ShutdownSequenceReported.durationMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ShutdownSequenceReported.bitField0_;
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
                                this.reboot_ = codedInputStream.readBool();
                            } else if (readTag == 18) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.reason_ = readString;
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.startTimeMillis_ = codedInputStream.readInt64();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.durationMillis_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$ShutdownSequenceReported.class) {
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

    public String getReason() {
        return this.reason_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeBoolSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeBoolSize(1, this.reboot_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeBoolSize += CodedOutputStream.computeStringSize(2, getReason());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeBoolSize += CodedOutputStream.computeInt64Size(3, this.startTimeMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeBoolSize += CodedOutputStream.computeInt64Size(4, this.durationMillis_);
        }
        int serializedSize = computeBoolSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasDurationMillis() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasReason() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasReboot() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasStartTimeMillis() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeBool(1, this.reboot_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getReason());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.startTimeMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(4, this.durationMillis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
