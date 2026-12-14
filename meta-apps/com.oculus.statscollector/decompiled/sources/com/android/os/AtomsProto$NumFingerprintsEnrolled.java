package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$NumFingerprintsEnrolled extends GeneratedMessageLite<AtomsProto$NumFingerprintsEnrolled, Builder> implements AtomsProto$NumFingerprintsEnrolledOrBuilder {
    private static final AtomsProto$NumFingerprintsEnrolled DEFAULT_INSTANCE = new AtomsProto$NumFingerprintsEnrolled();
    private static volatile Parser<AtomsProto$NumFingerprintsEnrolled> PARSER;
    private int bitField0_;
    private int user_ = 0;
    private int numFingerprintsEnrolled_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$NumFingerprintsEnrolled, Builder> implements AtomsProto$NumFingerprintsEnrolledOrBuilder {
        private Builder() {
            super(AtomsProto$NumFingerprintsEnrolled.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$NumFingerprintsEnrolled() {
    }

    public static Parser<AtomsProto$NumFingerprintsEnrolled> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$NumFingerprintsEnrolled();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$NumFingerprintsEnrolled atomsProto$NumFingerprintsEnrolled = (AtomsProto$NumFingerprintsEnrolled) obj2;
                this.user_ = visitor.visitInt(hasUser(), this.user_, atomsProto$NumFingerprintsEnrolled.hasUser(), atomsProto$NumFingerprintsEnrolled.user_);
                this.numFingerprintsEnrolled_ = visitor.visitInt(hasNumFingerprintsEnrolled(), this.numFingerprintsEnrolled_, atomsProto$NumFingerprintsEnrolled.hasNumFingerprintsEnrolled(), atomsProto$NumFingerprintsEnrolled.numFingerprintsEnrolled_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$NumFingerprintsEnrolled.bitField0_;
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
                                this.user_ = codedInputStream.readInt32();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.numFingerprintsEnrolled_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$NumFingerprintsEnrolled.class) {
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
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.user_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeInt32Size(2, this.numFingerprintsEnrolled_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasNumFingerprintsEnrolled() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasUser() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.user_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.numFingerprintsEnrolled_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
