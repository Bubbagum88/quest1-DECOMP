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
public final class AtomsProto$KeyguardBouncerStateChanged extends GeneratedMessageLite<AtomsProto$KeyguardBouncerStateChanged, Builder> implements AtomsProto$KeyguardBouncerStateChangedOrBuilder {
    private static final AtomsProto$KeyguardBouncerStateChanged DEFAULT_INSTANCE = new AtomsProto$KeyguardBouncerStateChanged();
    private static volatile Parser<AtomsProto$KeyguardBouncerStateChanged> PARSER;
    private int bitField0_;
    private int state_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$KeyguardBouncerStateChanged, Builder> implements AtomsProto$KeyguardBouncerStateChangedOrBuilder {
        private Builder() {
            super(AtomsProto$KeyguardBouncerStateChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum State implements Internal.EnumLite {
        UNKNOWN(0),
        HIDDEN(1),
        SHOWN(2);

        private static final Internal.EnumLiteMap<State> internalValueMap = new Internal.EnumLiteMap<State>() { // from class: com.android.os.AtomsProto.KeyguardBouncerStateChanged.State.1
        };
        private final int value;

        State(int i) {
            this.value = i;
        }

        public static State forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return HIDDEN;
            }
            if (i != 2) {
                return null;
            }
            return SHOWN;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$KeyguardBouncerStateChanged() {
    }

    public static Parser<AtomsProto$KeyguardBouncerStateChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$KeyguardBouncerStateChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$KeyguardBouncerStateChanged atomsProto$KeyguardBouncerStateChanged = (AtomsProto$KeyguardBouncerStateChanged) obj2;
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$KeyguardBouncerStateChanged.hasState(), atomsProto$KeyguardBouncerStateChanged.state_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$KeyguardBouncerStateChanged.bitField0_;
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
                                if (State.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.state_ = readEnum;
                                }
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
                    synchronized (AtomsProto$KeyguardBouncerStateChanged.class) {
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
        int computeEnumSize = ((this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.state_) : 0) + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = computeEnumSize;
        return computeEnumSize;
    }

    public boolean hasState() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.state_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
