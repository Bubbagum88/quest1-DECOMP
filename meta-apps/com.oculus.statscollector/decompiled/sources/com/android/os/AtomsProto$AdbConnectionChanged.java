package com.android.os;

import android.debug.AdbConnectionStateEnum;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$AdbConnectionChanged extends GeneratedMessageLite<AtomsProto$AdbConnectionChanged, Builder> implements AtomsProto$AdbConnectionChangedOrBuilder {
    private static final AtomsProto$AdbConnectionChanged DEFAULT_INSTANCE = new AtomsProto$AdbConnectionChanged();
    private static volatile Parser<AtomsProto$AdbConnectionChanged> PARSER;
    private int bitField0_;
    private long lastConnectionTimeMillis_ = 0;
    private long authWindowMillis_ = 0;
    private int state_ = 0;
    private boolean alwaysAllow_ = false;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$AdbConnectionChanged, Builder> implements AtomsProto$AdbConnectionChangedOrBuilder {
        private Builder() {
            super(AtomsProto$AdbConnectionChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$AdbConnectionChanged() {
    }

    public static Parser<AtomsProto$AdbConnectionChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$AdbConnectionChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$AdbConnectionChanged atomsProto$AdbConnectionChanged = (AtomsProto$AdbConnectionChanged) obj2;
                this.lastConnectionTimeMillis_ = visitor.visitLong(hasLastConnectionTimeMillis(), this.lastConnectionTimeMillis_, atomsProto$AdbConnectionChanged.hasLastConnectionTimeMillis(), atomsProto$AdbConnectionChanged.lastConnectionTimeMillis_);
                this.authWindowMillis_ = visitor.visitLong(hasAuthWindowMillis(), this.authWindowMillis_, atomsProto$AdbConnectionChanged.hasAuthWindowMillis(), atomsProto$AdbConnectionChanged.authWindowMillis_);
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$AdbConnectionChanged.hasState(), atomsProto$AdbConnectionChanged.state_);
                this.alwaysAllow_ = visitor.visitBoolean(hasAlwaysAllow(), this.alwaysAllow_, atomsProto$AdbConnectionChanged.hasAlwaysAllow(), atomsProto$AdbConnectionChanged.alwaysAllow_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$AdbConnectionChanged.bitField0_;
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
                                this.lastConnectionTimeMillis_ = codedInputStream.readInt64();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.authWindowMillis_ = codedInputStream.readInt64();
                            } else if (readTag == 24) {
                                int readEnum = codedInputStream.readEnum();
                                if (AdbConnectionStateEnum.forNumber(readEnum) == null) {
                                    super.mergeVarintField(3, readEnum);
                                } else {
                                    this.bitField0_ |= 4;
                                    this.state_ = readEnum;
                                }
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.alwaysAllow_ = codedInputStream.readBool();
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
                    synchronized (AtomsProto$AdbConnectionChanged.class) {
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
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt64Size(1, this.lastConnectionTimeMillis_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeInt64Size(2, this.authWindowMillis_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt64Size += CodedOutputStream.computeEnumSize(3, this.state_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt64Size += CodedOutputStream.computeBoolSize(4, this.alwaysAllow_);
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasAlwaysAllow() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasAuthWindowMillis() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasLastConnectionTimeMillis() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasState() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.lastConnectionTimeMillis_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.authWindowMillis_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.state_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeBool(4, this.alwaysAllow_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
