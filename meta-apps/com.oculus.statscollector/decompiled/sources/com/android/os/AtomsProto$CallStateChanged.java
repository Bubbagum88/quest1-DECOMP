package com.android.os;

import android.telecom.CallStateEnum;
import android.telecom.DisconnectCauseEnum;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$CallStateChanged extends GeneratedMessageLite<AtomsProto$CallStateChanged, Builder> implements AtomsProto$CallStateChangedOrBuilder {
    private static final AtomsProto$CallStateChanged DEFAULT_INSTANCE = new AtomsProto$CallStateChanged();
    private static volatile Parser<AtomsProto$CallStateChanged> PARSER;
    private int bitField0_;
    private int callState_ = 0;
    private int disconnectCause_ = 0;
    private boolean selfManaged_ = false;
    private boolean externalCall_ = false;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$CallStateChanged, Builder> implements AtomsProto$CallStateChangedOrBuilder {
        private Builder() {
            super(AtomsProto$CallStateChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$CallStateChanged() {
    }

    public static Parser<AtomsProto$CallStateChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$CallStateChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$CallStateChanged atomsProto$CallStateChanged = (AtomsProto$CallStateChanged) obj2;
                this.callState_ = visitor.visitInt(hasCallState(), this.callState_, atomsProto$CallStateChanged.hasCallState(), atomsProto$CallStateChanged.callState_);
                this.disconnectCause_ = visitor.visitInt(hasDisconnectCause(), this.disconnectCause_, atomsProto$CallStateChanged.hasDisconnectCause(), atomsProto$CallStateChanged.disconnectCause_);
                this.selfManaged_ = visitor.visitBoolean(hasSelfManaged(), this.selfManaged_, atomsProto$CallStateChanged.hasSelfManaged(), atomsProto$CallStateChanged.selfManaged_);
                this.externalCall_ = visitor.visitBoolean(hasExternalCall(), this.externalCall_, atomsProto$CallStateChanged.hasExternalCall(), atomsProto$CallStateChanged.externalCall_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$CallStateChanged.bitField0_;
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
                                int readEnum = codedInputStream.readEnum();
                                if (CallStateEnum.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.callState_ = readEnum;
                                }
                            } else if (readTag == 16) {
                                int readEnum2 = codedInputStream.readEnum();
                                if (DisconnectCauseEnum.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(2, readEnum2);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.disconnectCause_ = readEnum2;
                                }
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.selfManaged_ = codedInputStream.readBool();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.externalCall_ = codedInputStream.readBool();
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
                    synchronized (AtomsProto$CallStateChanged.class) {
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

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.callState_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeEnumSize(2, this.disconnectCause_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeBoolSize(3, this.selfManaged_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeBoolSize(4, this.externalCall_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasCallState() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasDisconnectCause() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasExternalCall() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasSelfManaged() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.callState_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.disconnectCause_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeBool(3, this.selfManaged_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeBool(4, this.externalCall_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
