package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$UserRestrictionChanged extends GeneratedMessageLite<AtomsProto$UserRestrictionChanged, Builder> implements AtomsProto$UserRestrictionChangedOrBuilder {
    private static final AtomsProto$UserRestrictionChanged DEFAULT_INSTANCE = new AtomsProto$UserRestrictionChanged();
    private static volatile Parser<AtomsProto$UserRestrictionChanged> PARSER;
    private int bitField0_;
    private String restriction_ = "";
    private boolean enabled_ = false;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$UserRestrictionChanged, Builder> implements AtomsProto$UserRestrictionChangedOrBuilder {
        private Builder() {
            super(AtomsProto$UserRestrictionChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$UserRestrictionChanged() {
    }

    public static Parser<AtomsProto$UserRestrictionChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$UserRestrictionChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$UserRestrictionChanged atomsProto$UserRestrictionChanged = (AtomsProto$UserRestrictionChanged) obj2;
                this.restriction_ = visitor.visitString(hasRestriction(), this.restriction_, atomsProto$UserRestrictionChanged.hasRestriction(), atomsProto$UserRestrictionChanged.restriction_);
                this.enabled_ = visitor.visitBoolean(hasEnabled(), this.enabled_, atomsProto$UserRestrictionChanged.hasEnabled(), atomsProto$UserRestrictionChanged.enabled_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$UserRestrictionChanged.bitField0_;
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
                                this.restriction_ = readString;
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.enabled_ = codedInputStream.readBool();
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
                    synchronized (AtomsProto$UserRestrictionChanged.class) {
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

    public String getRestriction() {
        return this.restriction_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getRestriction()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeBoolSize(2, this.enabled_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasEnabled() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasRestriction() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getRestriction());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeBool(2, this.enabled_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
