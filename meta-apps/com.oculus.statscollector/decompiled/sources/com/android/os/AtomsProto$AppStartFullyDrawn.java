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
public final class AtomsProto$AppStartFullyDrawn extends GeneratedMessageLite<AtomsProto$AppStartFullyDrawn, Builder> implements AtomsProto$AppStartFullyDrawnOrBuilder {
    private static final AtomsProto$AppStartFullyDrawn DEFAULT_INSTANCE = new AtomsProto$AppStartFullyDrawn();
    private static volatile Parser<AtomsProto$AppStartFullyDrawn> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private String pkgName_ = "";
    private int type_ = 0;
    private String activityName_ = "";
    private boolean transitionProcessRunning_ = false;
    private long appStartupTimeMillis_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$AppStartFullyDrawn, Builder> implements AtomsProto$AppStartFullyDrawnOrBuilder {
        private Builder() {
            super(AtomsProto$AppStartFullyDrawn.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum TransitionType implements Internal.EnumLite {
        UNKNOWN(0),
        WITH_BUNDLE(1),
        WITHOUT_BUNDLE(2);

        private static final Internal.EnumLiteMap<TransitionType> internalValueMap = new Internal.EnumLiteMap<TransitionType>() { // from class: com.android.os.AtomsProto.AppStartFullyDrawn.TransitionType.1
        };
        private final int value;

        TransitionType(int i) {
            this.value = i;
        }

        public static TransitionType forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return WITH_BUNDLE;
            }
            if (i != 2) {
                return null;
            }
            return WITHOUT_BUNDLE;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$AppStartFullyDrawn() {
    }

    public static Parser<AtomsProto$AppStartFullyDrawn> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$AppStartFullyDrawn();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$AppStartFullyDrawn atomsProto$AppStartFullyDrawn = (AtomsProto$AppStartFullyDrawn) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$AppStartFullyDrawn.hasUid(), atomsProto$AppStartFullyDrawn.uid_);
                this.pkgName_ = visitor.visitString(hasPkgName(), this.pkgName_, atomsProto$AppStartFullyDrawn.hasPkgName(), atomsProto$AppStartFullyDrawn.pkgName_);
                this.type_ = visitor.visitInt(hasType(), this.type_, atomsProto$AppStartFullyDrawn.hasType(), atomsProto$AppStartFullyDrawn.type_);
                this.activityName_ = visitor.visitString(hasActivityName(), this.activityName_, atomsProto$AppStartFullyDrawn.hasActivityName(), atomsProto$AppStartFullyDrawn.activityName_);
                this.transitionProcessRunning_ = visitor.visitBoolean(hasTransitionProcessRunning(), this.transitionProcessRunning_, atomsProto$AppStartFullyDrawn.hasTransitionProcessRunning(), atomsProto$AppStartFullyDrawn.transitionProcessRunning_);
                this.appStartupTimeMillis_ = visitor.visitLong(hasAppStartupTimeMillis(), this.appStartupTimeMillis_, atomsProto$AppStartFullyDrawn.hasAppStartupTimeMillis(), atomsProto$AppStartFullyDrawn.appStartupTimeMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$AppStartFullyDrawn.bitField0_;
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
                                this.pkgName_ = readString;
                            } else if (readTag == 24) {
                                int readEnum = codedInputStream.readEnum();
                                if (TransitionType.forNumber(readEnum) == null) {
                                    super.mergeVarintField(3, readEnum);
                                } else {
                                    this.bitField0_ |= 4;
                                    this.type_ = readEnum;
                                }
                            } else if (readTag == 34) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 8;
                                this.activityName_ = readString2;
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.transitionProcessRunning_ = codedInputStream.readBool();
                            } else if (readTag == 48) {
                                this.bitField0_ |= 32;
                                this.appStartupTimeMillis_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$AppStartFullyDrawn.class) {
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

    public String getActivityName() {
        return this.activityName_;
    }

    public String getPkgName() {
        return this.pkgName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.uid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getPkgName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeEnumSize(3, this.type_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeStringSize(4, getActivityName());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeBoolSize(5, this.transitionProcessRunning_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeInt64Size(6, this.appStartupTimeMillis_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasActivityName() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasAppStartupTimeMillis() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasPkgName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasTransitionProcessRunning() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasType() {
        return (this.bitField0_ & 4) == 4;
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
            codedOutputStream.writeString(2, getPkgName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.type_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeString(4, getActivityName());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeBool(5, this.transitionProcessRunning_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt64(6, this.appStartupTimeMillis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
