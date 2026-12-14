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
public final class AtomsProto$NfcCardemulationOccurred extends GeneratedMessageLite<AtomsProto$NfcCardemulationOccurred, Builder> implements AtomsProto$NfcCardemulationOccurredOrBuilder {
    private static final AtomsProto$NfcCardemulationOccurred DEFAULT_INSTANCE = new AtomsProto$NfcCardemulationOccurred();
    private static volatile Parser<AtomsProto$NfcCardemulationOccurred> PARSER;
    private int bitField0_;
    private int category_ = 0;
    private String seName_ = "";

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$NfcCardemulationOccurred, Builder> implements AtomsProto$NfcCardemulationOccurredOrBuilder {
        private Builder() {
            super(AtomsProto$NfcCardemulationOccurred.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum Category implements Internal.EnumLite {
        UNKNOWN(0),
        HCE_PAYMENT(1),
        HCE_OTHER(2),
        OFFHOST(3);

        private static final Internal.EnumLiteMap<Category> internalValueMap = new Internal.EnumLiteMap<Category>() { // from class: com.android.os.AtomsProto.NfcCardemulationOccurred.Category.1
        };
        private final int value;

        Category(int i) {
            this.value = i;
        }

        public static Category forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return HCE_PAYMENT;
            }
            if (i == 2) {
                return HCE_OTHER;
            }
            if (i != 3) {
                return null;
            }
            return OFFHOST;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$NfcCardemulationOccurred() {
    }

    public static Parser<AtomsProto$NfcCardemulationOccurred> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$NfcCardemulationOccurred();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$NfcCardemulationOccurred atomsProto$NfcCardemulationOccurred = (AtomsProto$NfcCardemulationOccurred) obj2;
                this.category_ = visitor.visitInt(hasCategory(), this.category_, atomsProto$NfcCardemulationOccurred.hasCategory(), atomsProto$NfcCardemulationOccurred.category_);
                this.seName_ = visitor.visitString(hasSeName(), this.seName_, atomsProto$NfcCardemulationOccurred.hasSeName(), atomsProto$NfcCardemulationOccurred.seName_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$NfcCardemulationOccurred.bitField0_;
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
                                if (Category.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.category_ = readEnum;
                                }
                            } else if (readTag == 18) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.seName_ = readString;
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
                    synchronized (AtomsProto$NfcCardemulationOccurred.class) {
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

    public String getSeName() {
        return this.seName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.category_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeStringSize(2, getSeName());
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasCategory() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasSeName() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.category_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getSeName());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
