package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$AppDowngraded extends GeneratedMessageLite<AtomsProto$AppDowngraded, Builder> implements AtomsProto$AppDowngradedOrBuilder {
    private static final AtomsProto$AppDowngraded DEFAULT_INSTANCE = new AtomsProto$AppDowngraded();
    private static volatile Parser<AtomsProto$AppDowngraded> PARSER;
    private int bitField0_;
    private String packageName_ = "";
    private long sizeInBytesBefore_ = 0;
    private long sizeInBytesAfter_ = 0;
    private boolean aggressive_ = false;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$AppDowngraded, Builder> implements AtomsProto$AppDowngradedOrBuilder {
        private Builder() {
            super(AtomsProto$AppDowngraded.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$AppDowngraded() {
    }

    public static Parser<AtomsProto$AppDowngraded> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$AppDowngraded();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$AppDowngraded atomsProto$AppDowngraded = (AtomsProto$AppDowngraded) obj2;
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$AppDowngraded.hasPackageName(), atomsProto$AppDowngraded.packageName_);
                this.sizeInBytesBefore_ = visitor.visitLong(hasSizeInBytesBefore(), this.sizeInBytesBefore_, atomsProto$AppDowngraded.hasSizeInBytesBefore(), atomsProto$AppDowngraded.sizeInBytesBefore_);
                this.sizeInBytesAfter_ = visitor.visitLong(hasSizeInBytesAfter(), this.sizeInBytesAfter_, atomsProto$AppDowngraded.hasSizeInBytesAfter(), atomsProto$AppDowngraded.sizeInBytesAfter_);
                this.aggressive_ = visitor.visitBoolean(hasAggressive(), this.aggressive_, atomsProto$AppDowngraded.hasAggressive(), atomsProto$AppDowngraded.aggressive_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$AppDowngraded.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 10) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ = 1 | this.bitField0_;
                                this.packageName_ = readString;
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.sizeInBytesBefore_ = codedInputStream.readInt64();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.sizeInBytesAfter_ = codedInputStream.readInt64();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.aggressive_ = codedInputStream.readBool();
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
                    synchronized (AtomsProto$AppDowngraded.class) {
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
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getPackageName()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeInt64Size(2, this.sizeInBytesBefore_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeInt64Size(3, this.sizeInBytesAfter_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeBoolSize(4, this.aggressive_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasAggressive() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasSizeInBytesAfter() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasSizeInBytesBefore() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getPackageName());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.sizeInBytesBefore_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.sizeInBytesAfter_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeBool(4, this.aggressive_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
